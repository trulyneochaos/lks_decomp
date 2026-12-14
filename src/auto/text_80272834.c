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



extern f32 lbl_8055CE70;
extern f32 lbl_8055CE74;
void __construct_array(void* p, void* ctor, void* dtor, u32 size, u32 n);
void fn_80272D74(void* p);
void fn_80272D94(void* p, int flag);

void fn_80272834(AxMgr* self)
{
    InitParams p;
    int i;

    p.f0 = lbl_8055CE70;
    p.f4 = lbl_8055CE70;
    p.a8 = 0;
    p.ac = 0;
    p.f10 = lbl_8055CE70;
    p.f14 = lbl_8055CE70;
    p.a18 = 0;
    p.a1c = 0;
    p.f20 = lbl_8055CE70;
    p.f24 = lbl_8055CE70;
    p.a28 = 0;
    p.a2c = 0;
    p.f30 = lbl_8055CE70;
    p.f34 = lbl_8055CE70;
    p.a38 = 0;
    p.a3c = 0;

    for (i = 0; i < 2; i++) {
        self->a0c = 0;
        self->a10 = 0;
        self->a0c = (u32)&self->a0c;
        self->a10 = (u32)&self->a0c;
        self->base.a18 = 0;
        self->base.a19 = 1;
        self->base.f1c = p.f0;
        self->base.f20 = p.f4;
        self->base.a24 = p.a8;
        self->base.a28 = p.ac;
        self->base.f2c = p.f10;
        self->base.f30 = p.f14;
        self->base.a34 = p.a18;
        self->base.a38 = p.a1c;
        self->base.f3c = p.f20;
        self->base.f40 = p.f24;
        self->base.a44 = p.a28;
        self->base.a48 = p.a2c;
        self->base.a4c = self->base.a48;
        self->base.a50 = 0xffffffff;
        self->base.f54 = p.f30;
        self->base.f58 = p.f34;
        self->base.a5c = p.a38;
        self->base.a60 = p.a3c;
        self->base.unk84 = p;
        self->base.unk94 = p;
    }
    __construct_array(&self->base, (void*)fn_80272D74, (void*)fn_80272D94, 0xc, 3);
}
