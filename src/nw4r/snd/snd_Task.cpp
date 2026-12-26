#include <nw4r/snd/snd_Task.h>

#include <nw4r/db_assert.h>

#define NW4R_SND_TASK_ASSERT(line, exp)                                        \
    ((exp) ? (void)0                                                           \
           : nw4r::db::Panic("snd_Task.cpp", line,                             \
                             "NW4R:Failed assertion " #exp))

namespace nw4r {
namespace snd {
namespace detail {

Task::~Task() {
    NW4R_SND_TASK_ASSERT(24, ! mBusyFlag);
}

} // namespace detail
} // namespace snd
} // namespace nw4r
