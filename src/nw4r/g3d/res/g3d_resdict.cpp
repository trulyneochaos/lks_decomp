#include <nw4r/g3d.h>

namespace nw4r {
namespace g3d {

extern "C" ResDicNodeData* fn_80330280(const ResDic*, const ResName);

s32 ResDic::GetIndex(const ResName name) const {
    if (IsValid() && name.IsValid()) {
        ResDicNodeData* pNode = fn_80330280(this, name);
        if (pNode != NULL) {
            return pNode - (ref().data + 1);
        }
    }
    return NOT_FOUND;
}

} // namespace g3d
} // namespace nw4r
