// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    s16 id;
    u16 pad;
    void* name;
} Entry;

extern char lbl_80464E60[];
extern char lbl_80464EE8[];
extern char lbl_8049BA80[];
extern f32 lbl_80559EF0;
extern f32 lbl_80559EF8;
extern void OSReport(const char*, ...);
extern void* fn_801571A4(void);
extern void* fn_801575D0(void*, void*);
extern void fn_800D7294(void*);
extern void fn_800D73FC(void*, void*, s32, u16, void*, f32, f32, f32);
extern void fn_800D718C(void*);
void fn_800EB278(char* self, void* a2)
{
    s16 tbl[0x3c];
    Entry* entries;
    f32 pos[3];
    Entry* found;
    void *name, *s;
    s32 i;

    for (i = 0; i < 0xf; i++) {
        ((u32*)tbl)[i * 2] = ((u32*)(lbl_80464E60 - 4))[i * 2 + 1];
        ((u32*)tbl)[i * 2 + 1] = ((u32*)lbl_80464E60)[i * 2];
    }
    found = 0;
    entries = (Entry*)(tbl + 0x2);
    for (i = 0; i < 3; i++) {
        s16* p = (s16*)((char*)entries + i * 0x28);
        s32 id = *(s32*)(self + 0x160) != 0 ? *(s32*)(*(char**)(self + 0x160) + 0x34) : -1;
        if (p[0] == id) {
            found = (Entry*)((char*)entries + i * 0x28);
            break;
        }
    }
    if (found != 0) {
        fn_801571A4();
        s = fn_801575D0(fn_801571A4(), found->name);
        if (s == 0) {
            OSReport(lbl_8049BA80, lbl_80464EE8 + 0x32, found->name);
        } else {
            f32* p = *(f32**)(self + 0x154);
            pos[0] = p[0];
            pos[1] = p[1];
            pos[2] = p[2];
            if (a2 != 0) {
                f32* v = (f32*)a2;
                pos[0] = v[0];
                pos[1] = v[1];
                pos[2] = v[2];
            }
            fn_800D7294((char*)self + 0x98);
            fn_800D73FC((char*)self + 0x98, found->name, *(s32*)((char*)self + 0x158), *(u16*)((char*)s + 0x1e), pos, lbl_80559EF0, lbl_80559EF8, lbl_80559EF8);
            fn_800D718C((char*)self + 0x98);
        }
    }
}
