// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8007288C(void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void fn_800724AC(void *);
extern void fn_800730B4(void *, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_800A9B3C(void);
extern void dtor_800AA734(void);
extern void strcpy(char *, const char *);
extern char lbl_80461A84[];
extern void *lbl_805576A0;
extern float lbl_805593BC;
extern float lbl_805593C0;
extern float lbl_805593C4;
extern float lbl_80559350;
void *fn_800ADC60(char *arg)
{
    char *p;
    char *q;
    int i;
    int j;

    if (arg == 0) {
        return 0;
    }
    p = fn_800733DC(0x3828, arg);
    if (p != 0) {
        fn_8007288C(p + 4);
        __construct_array(p + 0xf4, (void *)fn_800A9B3C, (void *)dtor_800AA734, 0x88, 0x64);
        q = p + 0xe0;
        *(int *)(q + 0x35a8) = 0;
        *(int *)(q + 0x35ac) = 0;
        *(float *)(q + 0x35b0) = lbl_805593BC;
        *(float *)(q + 0x35b4) = lbl_805593C0;
        *(float *)(q + 0x35b8) = lbl_805593C4;
        for (i = 0; i < 0x100; i++) {
            q = p + 0xe0;
            *(int *)(q + 0x14 + i * 0x88) = 0;
            *(int *)(q + 0x18 + i * 0x88) = -1;
            fn_800724AC(q + 0x1c + i * 0x88);
            fn_800724AC(q + 0x28 + i * 0x88);
            fn_800724AC(q + 0x34 + i * 0x88);
            *(float *)(q + 0x40 + i * 0x88) = lbl_80559350;
            *(float *)(q + 0x44 + i * 0x88) = lbl_80559350;
            *(float *)(q + 0x48 + i * 0x88) = lbl_80559350;
            *(int *)(q + 0x4c + i * 0x88) = 0;
            *(int *)(q + 0x54 + i * 0x88) = 0;
            *(float *)(q + 0x60 + i * 0x88) = lbl_80559350;
            *(int *)(q + 0x64 + i * 0x88) = 0;
        }
        p[0] = 1;
        p[1] = 0;
        *(int *)(p + 0x54) = 0;
        fn_800728C0(p + 4);
        *(int *)(p + 0x50) = 0;
        strcpy(p + 0x58, lbl_80461A84 + 0x218);
        *(int *)(p + 0x98) = 0;
        p[0x9c] = 0;
        *(float *)(p + 0x3784) = lbl_805593BC;
        *(float *)(p + 0x3788) = lbl_805593C0;
        *(float *)(p + 0x378c) = lbl_805593C4;
        for (j = 0; j < 0x100; j++) {
            q = p + 0xe0;
            *(int *)(q + 0x14 + j * 0x88) = 0;
            *(int *)(q + 0x18 + j * 0x88) = -1;
            fn_800724AC(q + 0x1c + j * 0x88);
            fn_800724AC(q + 0x28 + j * 0x88);
            fn_800724AC(q + 0x34 + j * 0x88);
            *(float *)(q + 0x40 + j * 0x88) = lbl_80559350;
            *(float *)(q + 0x44 + j * 0x88) = lbl_80559350;
            *(float *)(q + 0x48 + j * 0x88) = lbl_80559350;
            *(int *)(q + 0x4c + j * 0x88) = 0;
            *(int *)(q + 0x54 + j * 0x88) = 0;
            *(float *)(q + 0x60 + j * 0x88) = lbl_80559350;
            *(int *)(q + 0x64 + j * 0x88) = 0;
        }
    } else {
        fn_8007347C(p, arg);
        fn_803C7660(0, 0, 0);
    }
    lbl_805576A0 = p;
    if (p != 0) {
        p[0] = 1;
        p[1] = 0;
        *(int *)(p + 0x54) = 0;
        fn_800728C0(p + 4);
        *(int *)(p + 0x50) = 0;
        strcpy(p + 0x58, lbl_80461A84 + 0x218);
        *(int *)(p + 0x98) = 0;
        p[0x9c] = 0;
        *(float *)(p + 0x3784) = lbl_805593BC;
        *(float *)(p + 0x3788) = lbl_805593C0;
        *(float *)(p + 0x378c) = lbl_805593C4;
        for (i = 0; i < 0x100; i++) {
            q = p + 0xe0;
            *(int *)(q + 0x14 + i * 0x88) = 0;
            *(int *)(q + 0x18 + i * 0x88) = -1;
            fn_800724AC(q + 0x1c + i * 0x88);
            fn_800724AC(q + 0x28 + i * 0x88);
            fn_800724AC(q + 0x34 + i * 0x88);
            *(float *)(q + 0x40 + i * 0x88) = lbl_80559350;
            *(float *)(q + 0x44 + i * 0x88) = lbl_80559350;
            *(float *)(q + 0x48 + i * 0x88) = lbl_80559350;
            *(int *)(q + 0x4c + i * 0x88) = 0;
            *(int *)(q + 0x54 + i * 0x88) = 0;
            *(float *)(q + 0x60 + i * 0x88) = lbl_80559350;
            *(int *)(q + 0x64 + i * 0x88) = 0;
        }
        fn_800728C0(p + 4);
        fn_800730B4(p + 4, 0);
        fn_800728E4(p + 4, (*(void *(**)(void *, int, int))(*(char **)(arg + 0x20) + 0x10))(arg, 0x2800, 0), 0x2800, 2);
        return p;
    }
    return 0;
}
extern void *fn_800733DC(int, void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8007288C(void *);
extern void fn_800728C0(void *);
extern void fn_800728E4(void *, void *, int, int);
extern void fn_800724AC(void *);
extern void fn_800730B4(void *, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_800A9B3C(void);
extern void dtor_800AA734(void);
extern void strcpy(char *, const char *);
extern char lbl_80461A84[];
extern void *lbl_805576A0;
extern float lbl_805593BC;
extern float lbl_805593C0;
extern float lbl_805593C4;
extern float lbl_80559350;

typedef struct Entry {
    int unk0;
    int unk4;
    char pad[0x78];
} Entry;
