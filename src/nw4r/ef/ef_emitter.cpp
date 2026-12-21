#include <nw4r/ef.h>

#include <revolution/MTX.h>

namespace nw4r {
namespace ef {

Emitter::Emitter() : mActivityList(offsetof(ParticleManager, mActivityLink)) {}

Emitter::~Emitter() {}

} // namespace ef
} // namespace nw4r
