// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

struct S8007D290 {
    int pad0[2];
    int f8;
    int localc;
    int r27;
    int r28;
    int r26;
};
extern char lbl_804D8EE0[];
extern char lbl_8045FDD0[];
extern float lbl_80558A68;
extern int fn_8007CD6C(void *);
extern void *fn_8007CAA0(void *);
extern float fn_80052B98(void *);
extern int fn_80052AA4(void *);
extern void *fn_800733DC(int, void *);
extern void fn_8007FD28(void *);
extern void fn_8007347C(void *, void *);
extern void fn_803C7660(int, int, int);
extern void fn_8007FD9C(void *);
extern int fn_80073314(void *, void *);
extern void fn_8007FEF4(void *, void *);
extern void OSReport(const char *, ...);

int fn_8007D290(int a, int b)
{
    void *r27;
    float f31;
    int r28;
    int r26;
    char c;
    int r30;
    struct S8007D290 *self = (struct S8007D290 *)a;

    if (fn_8007CD6C(lbl_804D8EE0) == 0)
        return 0;
    r27 = fn_8007CAA0((void *)b);
    f31 = fn_80052B98((void *)(b + 8));
    c = (self->f8 == 1) ? 0 : 0xb0;
    r28 = 0;
    r26 = -1;
    if (c) {
        r28 = (int)fn_8007CAA0((void *)(b + 0x10));
    } else {
        r26 = fn_80052AA4((void *)(b + 0x10));
    }
    if (r27 == 0)
        return 0;
    r30 = (int)fn_800733DC(0x24, *(void **)(lbl_804D8EE0 + 8));
    if (r30 != 0) {
        fn_8007FD28((void *)r30);
    } else {
        fn_8007347C((void *)r30, *(void **)(lbl_804D8EE0 + 8));
        fn_803C7660(0, 0, 0);
    }
    if (r30 == 0) {
        OSReport(lbl_8045FDD0 + 0x6d);
        return 0;
    }
    fn_8007FD9C((void *)r30);
    *(int *)(r30 + 0x10) = 0;
    *(int *)(r30 + 0x14) = fn_80073314(r27, *(void **)(lbl_804D8EE0 + 8));
    *(float *)(r30 + 0x18) = lbl_80558A68 + f31;
    if (r28 != 0)
        *(int *)(r30 + 0x1c) = fn_80073314((void *)r28, *(void **)(lbl_804D8EE0 + 8));
    else
        *(int *)(r30 + 0x20) = r26;
    fn_8007FEF4(lbl_804D8EE0 + 0x80, (void *)r30);
    return 1;
}
