// snd_InstancePool.cpp: native C++ (nw4r::snd::detail::PoolImpl).

extern "C" {
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
}

namespace nw4r { namespace snd { namespace detail {

class PoolImpl {
public:
    void FreeImpl(void* p);
};

}}} // namespace nw4r::snd::detail

namespace nw4r { namespace snd { namespace detail {

void PoolImpl::FreeImpl(void* p) {
    register int level;
    register void **head = (void **)this;
    register void **node = (void **)p;

    level = OSDisableInterrupts();
    *node = *head;
    *head = node;
    OSRestoreInterrupts(level);
}

}}} // namespace nw4r::snd::detail
