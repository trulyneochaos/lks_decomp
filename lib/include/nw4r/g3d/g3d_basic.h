#ifndef NW4R_G3D_BASIC_H
#define NW4R_G3D_BASIC_H
#include <nw4r/types_nw4r.h>

#include <nw4r/math.h>

namespace nw4r {
namespace g3d {

// Forward declarations
struct ChrAnmResult;

namespace detail {
namespace dcc {

u32 CalcWorldMtx_Basic(math::MTX34* pW, math::VEC3* pS, const math::MTX34* pW1,
                       const math::VEC3* pS1, u32 attr,
                       const ChrAnmResult* pResult);

} // NAMESPACE dcc
} // NAMESPACE detail
} // NAMESPACE g3d
} // NAMESPACE nw4r

#endif
