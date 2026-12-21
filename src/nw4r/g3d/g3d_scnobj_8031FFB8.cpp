#include <nw4r/g3d.h>
#include <nw4r/math.h>

#include <algorithm>

namespace nw4r {
namespace g3d {

bool ScnGroup::Insert(u32 idx, ScnObj* p) {
    if (idx <= mNumScnObj && mNumScnObj < mSizeScnObj && p != NULL &&
        p->GetParent() == NULL) {

        for (u32 i = mNumScnObj; i > idx; i--) {
            mpScnObjArray[i] = mpScnObjArray[i - 1];
        }

        mpScnObjArray[idx] = p;
        p->G3dProc(G3DPROC_ATTACH_PARENT, 0, this);

        mNumScnObj++;
        return true;
    }

    return false;
}

ScnObj* ScnGroup::Remove(u32 idx) {
    if (idx < mNumScnObj) {
        ScnObj* pObj = mpScnObjArray[idx];
        pObj->G3dProc(G3DPROC_DETACH_PARENT, 0, this);

        for (u32 i = idx; i < mNumScnObj - 1; i++) {
            mpScnObjArray[i] = mpScnObjArray[i + 1];
        }

        mNumScnObj--;
        return pObj;
    }

    return NULL;
}

bool ScnGroup::Remove(ScnObj* pObj) {
    ScnObj** ppObj = std::find(mpScnObjArray, mpScnObjArray + mNumScnObj, pObj);

    if (ppObj != mpScnObjArray + mNumScnObj) {
        return Remove(std::distance(mpScnObjArray, ppObj)) != NULL;
    }

    return false;
}

} // namespace g3d
} // namespace nw4r
