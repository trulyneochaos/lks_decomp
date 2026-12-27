// nw4r::lyt::Pane, rebuilt from cf-decomp's lyt_pane.cpp
// (https://github.com/doldecomp/cf-decomp, CC0-1.0) for the assert-enabled
// NW4R that LKS links: the asserts below carry the retail file name, line
// numbers and messages.
#include <nw4r/lyt.h>
#include <nw4r/math.h>
#include <nw4r/ut.h>

#include <revolution/GX.h>
#include <revolution/MTX.h>

#include <nw4r/NW4RAssert.hpp>

#include <string.h>

namespace {

// Set from a debugger: report the names compared by a failed FindPaneByName.
extern bool sReportFindPaneFailure;

} // namespace

namespace nw4r {
namespace lyt {

Pane::Pane(const res::Pane* pBlock) {
    Init();

    mBasePosition = pBlock->basePosition;

    SetName(pBlock->name);
    SetUserData(pBlock->userData);

    mTranslate = pBlock->translate;
    mRotate = pBlock->rotate;
    mScale = pBlock->scale;
    mSize = pBlock->size;

    mAlpha = pBlock->alpha;
    mGlbAlpha = mAlpha;
    mFlag = pBlock->flag;
}

void Pane::Init() {
    mpParent = NULL;
    mpMaterial = NULL;
    mbUserAllocated = false;
    mpExtUserDataList = NULL;
}

Pane::~Pane() {
    for (PaneList::Iterator it = mChildList.GetBeginIter();
         it != mChildList.GetEndIter();) {
        PaneList::Iterator currIt = it++;
        mChildList.Erase(currIt);

        if (!currIt->IsUserAllocated()) {
            Layout::DeleteObj(&*currIt);
        }
    }

    UnbindAnimationSelf(NULL);

    if (mpMaterial != NULL && !mpMaterial->IsUserAllocated()) {
        Layout::DeleteObj(mpMaterial);
    }
}

void Pane::SetName(const char* pName) {
    strncpy(mName, pName, NW4R_LYT_RES_NAME_LEN);
    mName[NW4R_LYT_RES_NAME_LEN] = '\0';
}

void Pane::SetUserData(const char* pUserData) {
    strncpy(mUserData, pUserData, NW4R_LYT_PANE_USERDATA_LEN);
    mUserData[NW4R_LYT_PANE_USERDATA_LEN] = '\0';
}

void Pane::InsertChild(PaneList::Iterator next, Pane* pChild) {
    NW4RAssertPointerNonnull_FileLine("lyt_pane.cpp", 244, pChild);
    NW4RAssert_FileLine("lyt_pane.cpp", 245, pChild->mpParent == 0);

    mChildList.Insert(next, pChild);
    pChild->mpParent = this;
}

void Pane::AppendChild(Pane* pChild) {
    InsertChild(mChildList.GetEndIter(), pChild);
}

void Pane::PrependChild(Pane* pChild) {
    InsertChild(mChildList.GetBeginIter(), pChild);
}

void Pane::InsertChild(Pane* pNext, Pane* pChild) {
    NW4RAssertPointerNonnull_FileLine("lyt_pane.cpp", 264, pNext);
    NW4RAssert_FileLine("lyt_pane.cpp", 265, pNext->mpParent == this);

    InsertChild(mChildList.GetIteratorFromPointer(pNext), pChild);
}

void Pane::RemoveChild(Pane* pChild) {
    NW4RAssertPointerNonnull_FileLine("lyt_pane.cpp", 276, pChild);
    NW4RAssert_FileLine("lyt_pane.cpp", 277, pChild->mpParent == this);

    mChildList.Erase(pChild);
    pChild->mpParent = NULL;
}

ut::Color Pane::GetVtxColor(ulong idx) const {
#pragma unused(idx)
    return ut::Color::WHITE;
}

void Pane::SetVtxColor(ulong idx, ut::Color color) {
#pragma unused(idx)
#pragma unused(color)
}

u8 Pane::GetColorElement(ulong idx) const {
    NW4RAssert_FileLine("lyt_pane.cpp", 311, idx < ANIMTARGET_PANE_COLOR_MAX);

    switch (idx) {
    case ANIMTARGET_PANE_COLOR_ALPHA:
        return mAlpha;
    default:
        return GetVtxColorElement(idx);
    }
}

void Pane::SetColorElement(ulong idx, u8 value) {
    NW4RAssert_FileLine("lyt_pane.cpp", 326, idx < ANIMTARGET_PANE_COLOR_MAX);

    switch (idx) {
    case ANIMTARGET_PANE_COLOR_ALPHA:
        mAlpha = value;
        break;
    default:
        SetVtxColorElement(idx, value);
        break;
    }
}

u8 Pane::GetVtxColorElement(ulong idx) const {
#pragma unused(idx)
    return 0xFF;
}

void Pane::SetVtxColorElement(ulong idx, u8 value) {
#pragma unused(idx)
#pragma unused(value)
}

Pane* Pane::FindPaneByName(const char* pName, bool recursive) {
    if (detail::EqualsResName(mName, pName)) {
        return this;
    }

    if (recursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter();
             it != mChildList.GetEndIter(); it++) {
            Pane* pPane = it->FindPaneByName(pName, recursive);

            if (pPane != NULL) {
                return pPane;
            }
        }
    }

    if (sReportFindPaneFailure) {
        OSReport("dif:%s,%s\n", mName, pName);
    }

    return NULL;
}

Material* Pane::FindMaterialByName(const char* pName, bool recursive) {
    if (mpMaterial != NULL &&
        detail::EqualsMaterialName(mpMaterial->GetName(), pName)) {
        return mpMaterial;
    }

    if (recursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter();
             it != mChildList.GetEndIter(); it++) {
            Material* pMat = it->FindMaterialByName(pName, recursive);

            if (pMat != NULL) {
                return pMat;
            }
        }
    }

    return NULL;
}

void Pane::CalculateMtx(const DrawInfo& rInfo) {
    if (!IsVisible() && !rInfo.IsInvisiblePaneCalculateMtx()) {
        return;
    }

    math::MTX34 mtx1, mtx2;
    math::MTX34 rotateMtx;

    math::VEC2 scale = mScale;
    if (rInfo.IsLocationAdjust() && IsLocationAdjust()) {
        scale.x *= rInfo.GetLocationAdjustScale().x;
        scale.y *= rInfo.GetLocationAdjustScale().y;
    }

    PSMTXScale(mtx2, scale.x, scale.y, 1.0f);

    PSMTXRotRad(rotateMtx, 'x', NW4R_MATH_DEG_TO_RAD(mRotate.x));
    PSMTXConcat(rotateMtx, mtx2, mtx1);

    PSMTXRotRad(rotateMtx, 'y', NW4R_MATH_DEG_TO_RAD(mRotate.y));
    PSMTXConcat(rotateMtx, mtx1, mtx2);

    PSMTXRotRad(rotateMtx, 'z', NW4R_MATH_DEG_TO_RAD(mRotate.z));
    PSMTXConcat(rotateMtx, mtx2, mtx1);

    PSMTXTransApply(mtx1, mMtx, mTranslate.x, mTranslate.y, mTranslate.z);

    if (mpParent != NULL) {
        math::MTX34Mult(&mGlbMtx, &mpParent->mGlbMtx, &mMtx);
    } else if (rInfo.IsMultipleViewMtxOnDraw()) {
        mGlbMtx = mMtx;
    } else {
        math::MTX34Mult(&mGlbMtx, &rInfo.GetViewMtx(), &mMtx);
    }

    if (rInfo.IsInfluencedAlpha() && mpParent != NULL) {
        mGlbAlpha = static_cast<u8>(mAlpha * rInfo.GetGlobalAlpha());
    } else {
        mGlbAlpha = mAlpha;
    }

    f32 glbAlpha = rInfo.GetGlobalAlpha();
    bool influenced = rInfo.IsInfluencedAlpha();
    bool modifyInfo = IsInfluencedAlpha() && mAlpha != 255;

    if (modifyInfo) {
        DrawInfo& rMtInfo = const_cast<DrawInfo&>(rInfo);
        rMtInfo.SetGlobalAlpha(glbAlpha * mAlpha * (1.0f / 255.0f));
        rMtInfo.SetInfluencedAlpha(true);
    }

    for (PaneList::Iterator it = mChildList.GetBeginIter();
         it != mChildList.GetEndIter(); it++) {
        it->CalculateMtx(rInfo);
    }

    if (modifyInfo) {
        DrawInfo& rMtInfo = const_cast<DrawInfo&>(rInfo);
        rMtInfo.SetGlobalAlpha(glbAlpha);
        rMtInfo.SetInfluencedAlpha(influenced);
    }
}

void Pane::Draw(const DrawInfo& rInfo) {
    if (!IsVisible()) {
        return;
    }

    DrawSelf(rInfo);

    for (PaneList::Iterator it = mChildList.GetBeginIter();
         it != mChildList.GetEndIter(); it++) {
        it->Draw(rInfo);
    }
}

void Pane::DrawSelf(const DrawInfo& rInfo) {
#pragma unused(rInfo)
}

void Pane::Animate(ulong option) {
    AnimateSelf(option);

    if (IsVisible() || !(option & ANIMOPTION_SKIP_INVISIBLE)) {
        for (PaneList::Iterator it = mChildList.GetBeginIter();
             it != mChildList.GetEndIter(); it++) {
            it->Animate(option);
        }
    }
}

void Pane::AnimateSelf(ulong option) {
    for (AnimationLinkList::Iterator it = mAnimList.GetBeginIter();
         it != mAnimList.GetEndIter(); it++) {
        if (!it->IsEnable()) {
            continue;
        }

        AnimTransform* pAnimTrans = it->GetAnimTransform();
        pAnimTrans->Animate(it->GetIndex(), this);
    }

    if (IsVisible() || !(option & ANIMOPTION_SKIP_INVISIBLE)) {
        if (mpMaterial != NULL) {
            mpMaterial->Animate();
        }
    }
}

void Pane::BindAnimation(AnimTransform* pAnimTrans, bool recursive,
                         bool bDisable) {
    NW4RAssertPointerNonnull_FileLine("lyt_pane.cpp", 595, pAnimTrans);

    pAnimTrans->Bind(this, recursive, bDisable);
}

void Pane::UnbindAnimation(AnimTransform* pAnimTrans, bool recursive) {
    UnbindAnimationSelf(pAnimTrans);

    if (recursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter();
             it != mChildList.GetEndIter(); it++) {
            it->UnbindAnimation(pAnimTrans, recursive);
        }
    }
}

void Pane::UnbindAllAnimation(bool recursive) {
    UnbindAnimation(NULL, recursive);
}

void Pane::UnbindAnimationSelf(AnimTransform* pAnimTrans) {
    if (mpMaterial != NULL) {
        mpMaterial->UnbindAnimation(pAnimTrans);
    }

    detail::UnbindAnimationLink(&mAnimList, pAnimTrans);
}

void Pane::AddAnimationLink(AnimationLink* pAnimationLink) {
    NW4RAssertPointerNonnull_FileLine("lyt_pane.cpp", 638, pAnimationLink);

    mAnimList.PushBack(pAnimationLink);
}

AnimationLink* Pane::FindAnimationLinkSelf(AnimTransform* pAnimTrans) {
    return detail::FindAnimationLink(&mAnimList, pAnimTrans);
}

AnimationLink* Pane::FindAnimationLinkSelf(const AnimResource& animRes) {
    return detail::FindAnimationLink(&mAnimList, animRes);
}

void Pane::SetAnimationEnable(AnimTransform* pAnimTrans, bool bEnable,
                              bool bRecursive) {
    AnimationLink* pAnimLink = FindAnimationLinkSelf(pAnimTrans);
    if (pAnimLink != NULL) {
        pAnimLink->SetEnable(bEnable);
    }

    u8 materialNum = GetMaterialNum();
    for (u8 i = 0; i < materialNum; i++) {
        GetMaterial(i)->SetAnimationEnable(pAnimTrans, bEnable);
    }

    if (bRecursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter();
             it != mChildList.GetEndIter(); it++) {
            it->SetAnimationEnable(pAnimTrans, bEnable, bRecursive);
        }
    }
}

void Pane::SetAnimationEnable(const AnimResource& animRes, bool bEnable,
                              bool bRecursive) {
    AnimationLink* pAnimLink = FindAnimationLinkSelf(animRes);
    if (pAnimLink != NULL) {
        pAnimLink->SetEnable(bEnable);
    }

    u8 materialNum = GetMaterialNum();
    for (u8 i = 0; i < materialNum; i++) {
        GetMaterial(i)->SetAnimationEnable(animRes, bEnable);
    }

    if (bRecursive) {
        for (PaneList::Iterator it = mChildList.GetBeginIter();
             it != mChildList.GetEndIter(); it++) {
            it->SetAnimationEnable(animRes, bEnable, bRecursive);
        }
    }
}

void Pane::LoadMtx(const DrawInfo& rInfo) {
    math::MTX34 mtx;
    math::MTX34* pMtx;

    if (rInfo.IsMultipleViewMtxOnDraw()) {
        PSMTXConcat(rInfo.GetViewMtx(), mGlbMtx, mtx);
        pMtx = &mtx;
    } else {
        pMtx = &mGlbMtx;
    }

    GXLoadPosMtxImm(*pMtx, GX_PNMTX0);
    GXSetCurrentMtx(GX_PNMTX0);
}

math::VEC2 Pane::GetVtxPos() const {
    math::VEC2 basePt(0.0f, 0.0f);

    switch (mBasePosition % HORIZONTALPOSITION_MAX) {
    default:
    case HORIZONTALPOSITION_LEFT: {
        basePt.x = 0.0f;
        break;
    }

    case HORIZONTALPOSITION_CENTER: {
        basePt.x = -mSize.width / 2;
        break;
    }

    case HORIZONTALPOSITION_RIGHT: {
        basePt.x = -mSize.width;
        break;
    }
    }

    switch (mBasePosition / HORIZONTALPOSITION_MAX) {
    default:
    case VERTICALPOSITION_TOP: {
        basePt.y = 0.0f;
        break;
    }

    case VERTICALPOSITION_CENTER: {
        basePt.y = mSize.height / 2;
        break;
    }

    case VERTICALPOSITION_BOTTOM: {
        basePt.y = mSize.height;
        break;
    }
    }

    return basePt;
}

u8 Pane::GetMaterialNum() const {
    return mpMaterial != NULL;
}

Material* Pane::GetMaterial() const {
    return mpMaterial;
}

Material* Pane::GetMaterial(ulong idx) const {
    NW4RCheckMessage_FileLine("lyt_pane.cpp", 782, idx < GetMaterialNum(),
                              "idx >= GetMaterialNum() : %d >= %d", idx,
                              GetMaterialNum());

    if (idx == 0) {
        return GetMaterial();
    }

    return NULL;
}

NW4R_UT_RTTI_DEF_BASE(Pane);

} // namespace lyt
} // namespace nw4r

namespace {

bool sReportFindPaneFailure = false;

} // namespace
