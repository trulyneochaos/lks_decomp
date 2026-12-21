#include <nw4r/lyt.h>

namespace nw4r {
namespace lyt {

/******************************************************************************
 *
 * MultiArcResourceAccessor
 *
 ******************************************************************************/
MultiArcResourceAccessor::MultiArcResourceAccessor() {}

MultiArcResourceAccessor::~MultiArcResourceAccessor() {
    mArcList.Clear();
}

} // namespace lyt
} // namespace nw4r
