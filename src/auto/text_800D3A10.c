// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef int (*VFn)(void *, ...);
typedef struct VObj VObj;
typedef struct {
    char pad0[0x10];
    int (*f10)(VObj *, int);
    int (*f14)(VObj *);
    char pad18[0x38 - 0x18];
    int (*f38)(VObj *, char *, int);
    char pad3c[0x48 - 0x3c];
    int (*f48)(VObj *);
} VTbl;
struct VObj { VTbl *vt; };
typedef int (*VFn0)(void *);
typedef int (*VFn1)(void *, int);
typedef int (*VFn2)(void *, char *, int);
extern void *fn_8019BAA0(void);
extern void *fn_801C7C0C(void);
extern void *fn_801C4070(void *, int);
extern void fn_801C2064(void);
extern char *fn_80169180(void);
extern int fn_8019E3F0(void *, int);
extern void fn_8019DCC0(void *);
extern void fn_80169964(void *);
extern void fn_80059AB4(void);
extern void fn_8005EF80(void);
extern void fn_8005EFB8(void);
extern void *fn_8005631C(void *, int);
extern void fn_8019DFC8(void);
extern void *fn_800AEE70(void);
extern void fn_800B2F50(void *, int, int);
extern char *fn_8019B69C(void *, int);
extern void sprintf(char *, const char *, ...);
extern void fn_801CAF1C(char *, char *, char *, int);
extern void fn_801C2FC8(void *, char *);
extern int fn_80079CF8(void *, int, int);
extern void fn_8019C0B4(void *, int);
extern void fn_8029EF68(void *, int, int);
extern void fn_801698DC(void *, int);
extern void *lbl_80557568;
extern char lbl_8046361D[];
extern char lbl_804D8578[];
int fn_800D3A10(char *self)
{
    void *r31;
    void *r30;
    char *r29;
    void **o;
    char tmp[0x14];
    char buf[0x100];
    char buf2[0x100];

    r31 = fn_8019BAA0();
    r30 = fn_801C4070(fn_801C7C0C(), 2);
    fn_801C2064();
    r29 = fn_80169180();
    if (fn_8019E3F0(r31, 0x1f))
        return 0;
    switch (*(unsigned char *)(self + 0x18)) {
    case 0:
        fn_8019DCC0(r31);
        *(int *)(self + 0x24) = *(int *)(r29 + 0x814c);
        fn_80169964(r29);
        fn_80059AB4();
        fn_8005EF80();
        (*(unsigned char *)(self + 0x18))++;
        break;
    case 1:
        (*(unsigned char *)(self + 0x18))++;
        break;
    case 2:
        o = (void **)fn_8005631C(lbl_80557568, 1);
        ((VFn2)(*(void ***)o)[0x38 / 4])(o, lbl_8046361D + 0x158, 0x11);
        fn_8019DFC8();
        fn_800B2F50(fn_800AEE70(), 0xb, 0);
        ((VFn0)(*(void ***)r30)[0x48 / 4])(r30);
        ((VFn1)(*(void ***)r30)[0x10 / 4])(r30, 4);
        sprintf(buf2, fn_8019B69C(fn_8019BAA0(), 0x240), *(int *)(self + 0x20) - 0x923);
        fn_801CAF1C(tmp, buf2, buf, 0x100);
        fn_801C2FC8(r30, buf);
        (*(unsigned char *)(self + 0x18))++;
        break;
    case 3:
        if ((unsigned int)((VFn0)(*(void ***)r30)[0x14 / 4])(r30) > 1)
            break;
        if (fn_80079CF8(lbl_804D8578, 0, 4)) {
            ((VFn0)(*(void ***)r30)[0x48 / 4])(r30);
            fn_8019C0B4(r31, 0x4f);
            fn_8029EF68(r31, 0, *(int *)(self + 0x20));
            (*(unsigned char *)(self + 0x18))++;
        }
        break;
    case 4:
        if (!fn_8019E3F0(r31, 0x4f)) {
            fn_80059AB4();
            fn_8005EFB8();
            fn_801698DC(r29, *(int *)(self + 0x24));
            return 1;
        }
        break;
    }
    return 0;
}
