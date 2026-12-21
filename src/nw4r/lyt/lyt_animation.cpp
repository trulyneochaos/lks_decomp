#include <revolution.h>

#include "nw4r/lyt/animation.h"
#include "nw4r/lyt/common.h"
#include "nw4r/lyt/group.h"
#include "nw4r/lyt/layout.h"
#include "nw4r/lyt/material.h"
#include "nw4r/lyt/lyt_pane.h"
#include "nw4r/lyt/resourceAccessor.h"
#include <new>

const f32 R_SAME_TOLERANCE = 1.0e-5F;
const f32 R_FRAME_TOLERANCE = 0.001F;

namespace nw4r {
    namespace lyt {
        AnimTransform::AnimTransform() : mpRes(0), mFrame(0) {
        }

        AnimTransform::~AnimTransform() {
        }

        u16 AnimTransform::GetFrameSize() const {
            return mpRes->frameSize;
        }

        AnimTransformBasic::AnimTransformBasic() : mpFileResAry(0), mAnimLinkAry(0), mAnimLinkNum(0) {
        }

        AnimTransformBasic::~AnimTransformBasic() {
            Layout::DeleteArray(mAnimLinkAry, mAnimLinkNum);
            Layout::DeletePrimArray(mpFileResAry);
        }

        void AnimTransformBasic::SetResource(const res::AnimationBlock* pRes, ResourceAccessor* pResAccessor) {
            SetResource(pRes, pResAccessor, pRes->animContNum);
        }

    };  // namespace lyt
};  // namespace nw4r
