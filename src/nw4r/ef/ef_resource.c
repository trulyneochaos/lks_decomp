#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char mResource__Q34nw4r2ef8Resource[];
// nw4r::ef::Resource::GetInstance()
void *GetInstance__Q34nw4r2ef8ResourceFv(void)
{
    return mResource__Q34nw4r2ef8Resource;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *, int);
// nw4r::ef::Resource::Initialize()
void Initialize__Q34nw4r2ef8ResourceFv(char *self)
{
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self, 4);
    List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(self + 0x10, 4);
    *(int *)(self + 0xc) = 0;
    *(int *)(self + 0x1c) = 0;
}
#pragma pop
#pragma push
// ef_resource.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 15 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8037AFC0.c
#pragma push

#pragma pop

// --- auto/text_8037B220.c
#pragma push

#pragma pop

// --- auto/text_8037B4A4.c
#pragma push

#pragma pop

// --- auto/text_8037B650.c
#pragma push

#pragma pop

// --- auto/text_8037B7E8.c
#pragma push

#pragma pop

// --- auto/text_8037BA6C.c
#pragma push

#pragma pop

// --- auto/text_8037BD90.c
#pragma push

#pragma pop

// --- auto/text_8037BFE0.c
#pragma push

#pragma pop

// --- auto/text_8037C170.c
#pragma push

#pragma pop

// --- auto/text_8037C3C8.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];

#pragma pop

// --- auto/text_8037C4F4.c
#pragma push

#pragma pop

// --- auto/text_8037C788.c
#pragma push

#pragma pop

// --- auto/text_8037CAAC.c
#pragma push

#pragma pop

// --- auto/text_8037CDDC.c
#pragma push

#pragma pop

// --- auto/text_8037D0E8.c
#pragma push

#pragma pop
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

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
#pragma pop
#pragma push
/* (duplicate declaration removed when merging pieces) */
int fn_8037D59C(char *p)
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
