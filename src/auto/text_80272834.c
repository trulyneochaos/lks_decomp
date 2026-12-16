// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    int count;
    void* next;
    void* prev;
} LinkList;

typedef struct InitParams {
    f32 f0;
    f32 f4;
    u32 a8;
    u32 ac;
    f32 f10;
    f32 f14;
    u32 a18;
    u32 a1c;
    f32 f20;
    f32 f24;
    u32 a28;
    u32 a2c;
    f32 f30;
    f32 f34;
    u32 a38;
    u32 a3c;
} InitParams;

typedef struct Limb {
    f32 f0;
    f32 f4;
    u32 a8;
    u32 ac;
    f32 f10;
    f32 f14;
    u32 a18;
    u32 a1c;
    u32 a20;
    u32 a24;
    f32 f28;
    f32 f2c;
    u32 a30;
    u32 a34;
    f32 f38;
    f32 f3c;
    u32 a40;
    u32 a44;
    f32 f48;
    f32 f4c;
    u32 a50;
    u32 a54;
    f32 f58;
    f32 f5c;
    u32 a60;
    u32 a64;
    u32 a68;
    u32 a6c;
} Limb;

typedef struct LinkListNode LinkListNode;
struct LinkListNode {
    LinkListNode* next;
    LinkListNode* prev;
};


typedef struct InitParams3 {
    f32 f0;
    f32 f4;
    u32 a8;
    u32 ac;
    f32 f10;
    f32 f14;
    u32 a18;
    u32 a1c;
    f32 f20;
    f32 f24;
    u32 a28;
    u32 a2c;
    f32 f30;
    f32 f34;
    u32 a38;
    u32 a3c;
} InitParams3;

typedef struct MultiParams {
    InitParams p0;
    InitParams p1;
    InitParams p2;
    InitParams p4;
} MultiParams;

typedef struct AxMgrBase3 {
    u32 pad[3];
    LinkList list;      /* 0xc */
    u8 a18;
    u8 a19;
    u8 pad1a[2];
    f32 f1c;
    f32 f20;
    u32 a24;
    u32 a28;
    f32 f2c;
    f32 f30;
    u32 a34;
    u32 a38;
    f32 f3c;
    f32 f40;
    u32 a44;
    u32 a48;
    u32 a4c;
    u32 a50;
    f32 f54;
    f32 f58;
    u32 a5c;
    u32 a60;
    u32 a64;
    u32 a68;
    u32 a6c;
    u32 a70;
    u32 a74;
    u32 a78;
    u32 a7c;
    u32 a80;
    LinkList list2;     /* 0x84 */
    LinkList list3;     /* 0x94 */
    u32 a9c;
    u32 aa0;
    u32 aa4;
    u32 aa8;
    u32 aac;
    u32 ab0;
    LinkList list4;     /* 0xb4 */
    u32 pad1[6];
    u32 d8;
    u32 dc;
    u32 e0;
    u32 e4;
    u32 e8;
    u32 ec;
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fc;
} AxMgrBase3;

typedef struct AxMgrBase {
    u32 pad[3];
    u32 a0c;
    u32 a10;
    u8 a18;
    u8 a19;
    u8 pad1a[2];
    f32 f1c;
    f32 f20;
    u32 a24;
    u32 a28;
    f32 f2c;
    f32 f30;
    u32 a34;
    u32 a38;
    f32 f3c;
    f32 f40;
    u32 a44;
    u32 a48;
    u32 a4c;
    u32 a50;
    f32 f54;
    f32 f58;
    u32 a5c;
    u32 a60;
    InitParams unk84;
    InitParams unk94;
    InitParams unkA4;
} AxMgrBase;

typedef struct AxMgr {
    u32 pad[3];
    u32 a0c;
    u32 a10;
    u32 a14;
    AxMgrBase base;
} AxMgr;



extern const f32 lbl_8055CE70;
extern const f32 lbl_8055CE74;
void __construct_array(void* p, void* ctor, void* dtor, u32 size, u32 n);
void fn_80272D74(void* p);
void fn_80272D94(void* p, int flag);

typedef struct ParamT { f32 f0, f4; u32 a8, ac; } ParamT;
typedef ParamT* ParamP;
static void fillP(ParamT* first, ParamT* last)
{
    if (first < last) {
        u32 n = (u32)((u8*)last - (u8*)first) / 16;
        do {
            first->f0 = 0.0f;
            first->f4 = 0.0f;
            first->a8 = 0;
            first->ac = 0;
            ++first;
        } while (--n != 0);
    }
}

static int isPtrOk80272834(u32 a)
{
    int b1 = 1, b2 = 1, b3 = 1, b4 = 1, b5 = 1, b6 = 1;
    if ((((a & 0xFFFFFFFFu) + 0x80000000u) != 0) && (((a & 0xFFFFFE00u) + 0x7F000000u) != 0)) b1 = 0;
    if (b1 && ((a & 0xF8000000u) != 0x70000000u)) b2 = 0;
    if (b2 && ((a & 0xFFFFFFFFu) != 0x40000000u)) b3 = 0;
    if (b3 && ((a & 0xFFFFFE00u) != 0x3F000000u)) b4 = 0;
    if (b4 && ((a & 0xF8000000u) != 0x30000000u)) b5 = 0;
    if (b5 && ((a & 0xFFFFC000u) != 0x20000000u)) b6 = 0;
    return b6;
}

#pragma inline_depth 0
AxMgr* fn_80272834(AxMgr* self)
{
    typedef struct { f32 f0, f4; u32 a8, ac; } Param;
    u8* base = (u8*)self;
    Param* p;
    u32 head;
    head = (u32)&self->a0c;
    ((volatile AxMgr*)self)->a0c = 0;
    ((volatile AxMgr*)self)->a10 = 0;
    self->pad[0] = 0;
    self->pad[1] = 0;
    self->pad[2] = 0;
    self->a0c = (u32)head;
    self->a10 = (u32)head;
    base[0x18] = 0;
    base[0x19] = 1;
    p = ((Param*)(base + 0x1c));
    p->f0 = 0.0f; p->f4 = 0.0f; p->a8 = 0; p->ac = 0;
    p = ((Param*)(base + 0x2c));
    p->f0 = 0.0f; p->f4 = 0.0f; p->a8 = 0; p->ac = 0;
    p = ((Param*)(base + 0x3c));
    p->f0 = 0.0f; p->f4 = 0.0f; p->a8 = 0; p->ac = 0;
    *(u32*)(base + 0x4c) = 0;
    *(u32*)(base + 0x50) = -1;
    p = ((Param*)(base + 0x54));
    p->f0 = 0.0f; p->f4 = 0.0f; p->a8 = 0; p->ac = 0;
    fillP((ParamT*)(base + 0x64), (ParamT*)(base + 0x84));
    p = ((Param*)(base + 0x84));
    p->f0 = 0.0f; p->f4 = 0.0f; p->a8 = 0; p->ac = 0;
    fillP((ParamT*)(base + 0x94), (ParamT*)(base + 0xb4));
    __construct_array(base + 0xb4, (void*)fn_80272D74, (void*)fn_80272D94, 12, 3);
    p = ((Param*)(base + 0x2c));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    p = ((Param*)(base + 0x1c));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    p = ((Param*)(base + 0x3c));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    p = ((Param*)(base + 0x54));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    p = ((Param*)(base + 0x84));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    *(u32*)(base + 0xd8) = 0;
    *(u32*)(base + 0xe4) = 0;
    *(u32*)(base + 0xf4) = 0;
    p = ((Param*)(base + 0x64));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    p = ((Param*)(base + 0x94));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    *(u32*)(base + 0xdc) = 0;
    *(u32*)(base + 0xe8) = 0;
    *(u32*)(base + 0xf8) = 0;
    p = ((Param*)(base + 0x74));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    p = ((Param*)(base + 0xa4));
    p->f0 = 0.5f; p->f4 = 0.5f; p->a8 = 0; p->ac = 0;
    *(u32*)(base + 0xe0) = 0;
    *(u32*)(base + 0xec) = 0;
    *(u32*)(base + 0xfc) = 0;
    return self;
}
