// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimization_level 0
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma force_frame_pointer on
#pragma pop

extern char lbl_8046D53C[];
extern float lbl_8055AF60;
extern int fn_801B4544(void);
extern void fn_801B62FC(short);
extern char* fn_80059AB4(void);
extern void fn_8008FDF4(void*);
extern void fn_8008FF40(void*, int, void*);
extern void fn_800D8830(void*, short, void*);
extern void* fn_800733DC(int, void*);
extern void fn_8007347C(void*, void*);
extern void fn_803C7660(int, int, int);
extern void* memcpy(void*, void*, int);
extern void fn_8008FBA8(void*, void*);
extern void dtor_800CC27C(void*, short);
extern void fn_8008FB58(void*, void*);
extern void fn_800D9574(void*);
extern void dtor_800E06AC(void*, short);
extern void fn_8004CCE0(void*, float, float, float);
extern void* fn_80097A64(void);
extern void fn_80097AB8(void*, void*);
extern void fn_800AEE70(void);
extern void fn_800B0008(void);
extern void fn_800B8EB4(void);
extern void fn_800AFEC4(void);
extern void fn_8017B1DC(void*);
int fn_8017AF7C(int a, int b)
{
    char sp8c[0x90];
    char sp48[0x44];
    char sp160[0x228];
    char* base;
    char* res;
    short kind;

    fn_80100A00();
    if (b) {
        return 0;
    }
    fn_801B4544();
    fn_801B62FC((short)8);
    kind = 1;
    base = fn_80059AB4() + 0x164c;
    fn_8008FDF4(&sp8c[0x8c]);
    *(void**)(sp8c + 0x94) = sp8c + 0x8;
    *(int*)(sp8c + 0x90) = 0;
    fn_8008FF40(base, 0x2c6, &sp8c[0x8c]);
    if (*(int*)(sp8c + 0x90) == 0) {
        fn_8017B1DC(sp48);
        fn_800D8830(sp48, (short)kind, lbl_8046D53C + 0x92);
        if (*(unsigned char*)(base + 0x34) != 0) {
            res = (char*)fn_800733DC(0x44, base + 0x10);
            if (res != 0) {
                fn_8017B1DC(sp48);
            }
            fn_8007347C(res, base + 0x10);
            fn_803C7660(0, 0, 0);
            if (res != 0) {
                memcpy(res, sp48, 0x44);
            }
            fn_8008FBA8(base, res);
            dtor_800CC27C(sp48, (short)0);
            goto done;
        }
    }
    fn_8008FBA8(fn_80059AB4() + 0x164c, *(void**)(sp8c + 0x8));
    fn_800D8830(base, (short)kind, lbl_8046D53C + 0x92);
    *(int*)(sp8c + 0x90) = 0;
    fn_8008FF40(base, 0x2be, &sp8c[0x8c]);
    if (*(int*)(sp8c + 0x90) == 0) {
        fn_800D9574(sp160);
        if (*(unsigned char*)(base + 0x34) != 0) {
            res = (char*)fn_800733DC(0x228, base + 0x10);
            if (res != 0) {
                fn_800D9574(sp160);
            }
            fn_8007347C(res, base + 0x10);
            fn_803C7660(0, 0, 0);
            if (res != 0) {
                memcpy(res, sp160, 0x228);
            }
            fn_8008FBA8(base, res);
        }
    }
    dtor_800E06AC(sp160, (short)-1);
done:
    fn_8004CCE0(sp8c + 0x8, lbl_8055AF60, lbl_8055AF60, lbl_8055AF60);
    fn_80097AB8(fn_80097A64(), sp8c + 0x8);
    *(signed char*)((char*)fn_80097A64() + 0x194) = 0;
    fn_800AEE70();
    fn_800B0008();
    fn_800AEE70();
    fn_800B8EB4();
    fn_800AEE70();
    fn_800AFEC4();
    return 1;
}
