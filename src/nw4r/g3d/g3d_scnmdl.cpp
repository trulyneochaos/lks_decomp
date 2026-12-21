#include <nw4r/g3d.h>

namespace nw4r {
namespace g3d {

NW4R_G3D_RTTI_DEF(ScnMdl);

// Force emission of the inline RTTI virtuals; the weak helper is discarded.
#pragma dont_inline on
__declspec(weak) void ForceEmitScnMdlRTTI(ScnMdl* p, G3dObj::TypeObj type) {
    p->ScnMdl::IsDerivedFrom(type);
    p->ScnMdl::GetTypeName();
    p->ScnMdl::GetTypeObj();
}
#pragma dont_inline reset

} // namespace g3d
} // namespace nw4r
