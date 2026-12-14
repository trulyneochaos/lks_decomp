// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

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
    u8 data[0x100 - 0x64];
} AxMgrBase;

typedef struct AxMgr {
    u32 pad[3];
    u32 a0c;
    u32 a10;
    u32 a14;
    AxMgrBase base;
} AxMgr;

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
    InitParams p;
} Limb;

extern f32 lbl_8055CE70;
extern f32 lbl_8055CE74;
void __construct_array(void* p, void* ctor, void* dtor, u32 size, u32 n);
void fn_80272D74(void* p);
void fn_80272D94(void* p, int flag);

void fn_80272834(AxMgr* self)
{
    self->a0c = 0x0C;
}
