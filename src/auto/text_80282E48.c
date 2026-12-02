// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

extern "C" char *fn_80291F08(void);
extern "C" void fn_803A02D0(void *);
extern "C" void fn_803A03AC(void *);

namespace {
class ResourceLockBase {
    int reserved;
public:
    ~ResourceLockBase() {}
};

class ResourceLock : public ResourceLockBase {
    int reserved;
public:
    ResourceLock();
    ~ResourceLock();
};
inline ResourceLock::ResourceLock() { fn_803A02D0(fn_80291F08() + 0x354); }
inline ResourceLock::~ResourceLock() { fn_803A03AC(fn_80291F08() + 0x354); }
}

#pragma cplusplus off

extern char *fn_80291F08(void);
extern void fn_803A02D0(void *);
extern void fn_803A03AC(void *);
extern void *fn_8027CF48(void);
extern void fn_8027D14C(void *, int, int, int);
extern void fn_8027D30C(void *, int, int, int);
#pragma cplusplus on
extern "C" void *fn_8027CF48(void);
extern "C" void fn_8027D14C(void *, int, int, int);
extern "C" void fn_8027D30C(void *, int, int, int);
#pragma cplusplus on
#pragma global_optimizer off
#pragma optimization_level 2
extern "C" void fn_80282E48(int *self)
{
    void *manager;
    ResourceLock lock;
    manager = fn_8027CF48();
    fn_8027D14C(manager, self[3], self[5] - self[3], 0);
    manager = fn_8027CF48();
    fn_8027D30C(manager, self[3], self[5] - self[3], 0);
    self[5] = self[3];
}
#pragma cplusplus off
