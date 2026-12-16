// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
typedef struct Vec3 { f32 x, y, z; } Vec3;
typedef struct Obj Obj;
struct Obj { void** vt; u8 pad4[0x654]; u16 v658; };
typedef struct Act {
    void** vt; u8 pad4[0x20c]; u32 v210; u32 v214; u8 pad218[0x146]; u8 v35c[4];
    u8 v360[0x54]; u8 v3b4; u8 pad3b5[0xff]; u8 v4b4[0x13a]; u16 v5ee_unused;
} Act;
extern Obj* fn_800AEE70(void);
extern Obj* fn_800B3E98(void*, u32);
extern Obj* fn_800B3E78(void*, u32);
extern f32 fn_8023112C(void*);
extern void fn_80263D64(void*, void*, u16);
extern u32 fn_802315AC(void*);
extern f32 fn_80231528(void*);
extern u32 fn_800ED1DC(void*, void*, f32);
extern u32 fn_80231BAC(u16);
extern u32 fn_8023146C(void*);
extern f32 fn_80344044(void*);
extern void fn_80343FE4(void*, void*);
extern f32 lbl_8055CB14;
extern f32 lbl_8055CB54;
