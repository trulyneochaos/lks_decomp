// text_80381B90.cpp: native C++ (nw4r::lyt::detail::FindAnimationLink helper).
extern "C" {
extern char lbl_80492304[];
extern char lbl_804B123C[];
extern char lbl_804B1218[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
}

#include <nw4r/ut/ut_LinkList.h>

#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
namespace nw4r {
namespace ut {
template <typename T, int Ofs> class LinkList;
} // namespace ut
namespace lyt {
class AnimationLink;
class AnimTransform;
class AnimResource;
namespace detail {
AnimationLink* FindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, AnimTransform* pAnimTrans);
AnimationLink* FindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, const AnimResource& animRes);
void UnbindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, AnimTransform* pAnimTrans);
} // namespace detail
} // namespace lyt
} // namespace nw4r

nw4r::lyt::AnimationLink* nw4r::lyt::detail::FindAnimationLink(ut::LinkList<AnimationLink, 0>* pAnimList, AnimTransform* pAnimTrans) {
    void** list = reinterpret_cast<void**>(pAnimList);
    void* key = pAnimTrans;
    void** node;
    void** end;
    if (!list) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3EE, lbl_80492304 + 0x43F);
    }
    if (!key) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80492304, 0x3EF, lbl_80492304 + 0x469);
    }
    ;
    for (node = (void**)list[1]; node != (list + 1); node = (void**)node[0]) {
        ut::LinkList<AnimationLink, 0>::GetPointerFromNode(reinterpret_cast<ut::LinkListNode*>(node));
        if (key == node[2]) {
            ut::LinkList<AnimationLink, 0>::GetPointerFromNode(reinterpret_cast<ut::LinkListNode*>(node));
            if (!node) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B123C, 0x193, lbl_804B1218);
            }
            return reinterpret_cast<AnimationLink*>(node);
        }
    }
    return 0;
}
