// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#include <nw4r/ut/ut_LinkList.h>

namespace nw4r {
namespace lyt {
class AnimationLink;
} // namespace lyt
} // namespace nw4r

extern "C" void Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(void *, void *, nw4r::ut::LinkListNode *);

extern "C" void fn_803883E4(int *p, nw4r::lyt::AnimationLink *x)
{
    int *loc[1];
    int *q = p + 2;
    nw4r::ut::LinkListNode *node =
        nw4r::ut::LinkList<nw4r::lyt::AnimationLink, 0>::GetNodeFromPointer(x);
    loc[0] = q;
    Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(p + 1, loc, node);
}
