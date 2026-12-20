// nw4r/snd/snd_MmlSeqTrackAllocator.cpp: native C++.

namespace nw4r {
namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}
namespace snd {
namespace detail {
class PoolImpl {
public:
    void FreeImpl(void* p);
};
}
}
}

extern "C" {
extern char lbl_8047B9B0[];
}

typedef struct VT { int a; int b; void (*dtor)(void*, int); } VT;
typedef struct Obj { VT* vt; char pad[0xe8]; int f; } Obj;

#pragma global_optimizer off
extern "C" void fn_80281FB4(char* self, int* obj) {
    if (obj == 0) {
        nw4r::db::Panic(lbl_8047B9B0, 0x3b, lbl_8047B9B0 + 0x1d);
    }
    ((int*)obj)[0x3b] = 0;
    if (obj != 0) {
        ((void (*)(int*, int))(*(int**)((char*)*(int**)obj + 8)))(obj, -1);
        ((nw4r::snd::detail::PoolImpl*)(self + 8))->FreeImpl(obj);
    }
}
#pragma global_optimizer reset
