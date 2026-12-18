#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char mResource__Q34nw4r2ef8Resource[];
}

namespace nw4r {
namespace ef {

class Resource {
public:
    static Resource* GetInstance();
    void Initialize();
};

} // namespace ef
} // namespace nw4r

// nw4r::ef::Resource::GetInstance()
nw4r::ef::Resource *nw4r::ef::Resource::GetInstance()
{
    return (nw4r::ef::Resource *)mResource__Q34nw4r2ef8Resource;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);
}
// nw4r::ef::Resource::Initialize()
void nw4r::ef::Resource::Initialize()
{
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)this, 4);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs((char *)this + 0x10, 4);
    *(int *)((char *)this + 0xc) = 0;
    *(int *)((char *)this + 0x1c) = 0;
}
#pragma pop
#pragma push
// ef_resource.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 15 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
int fn_8037D538(char *p)
{
    int r = 1;
    while (List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(p, 0) != 0) {
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(p, List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(p, 0));
    }
    *(int *)(p + 0xc) = 0;
    return r;
}
}
#pragma pop
#pragma push
/* (duplicate declaration removed when merging pieces) */
extern "C" int fn_8037D59C(char *p)
{
    int r = 1;
    while (List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(p + 0x10, 0) != 0) {
        List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(p + 0x10, List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(p + 0x10, 0));
    }
    *(int *)(p + 0x1c) = 0;
    return r;
}
struct S8037 { char pad[0x10]; char list[0xc]; int x; };
#pragma pop
