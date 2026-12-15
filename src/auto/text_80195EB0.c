// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern void *fn_80059AB4(void);
extern void *fn_8005DFE4(void *, const char *);
extern void *fn_8005DFDC(void *, const char *);
extern int fn_800F1E5C(void *, void *, void *);
extern void *fn_800F2B60(void *, void *);
extern void *fn_80166CB8(void *, int);
extern void fn_80165820(void *, void *, void *, int);
extern char lbl_8046F5FC[];
extern char lbl_804A4840[];
extern char lbl_8046E810[];
extern void *lbl_80555D0C;
extern void *lbl_80555D08;
#pragma use_lmw_stmw on
void fn_80195EB0(char *self, char *a1)
{
    void *ctx;
    void *unused = 0;
    char buf[16];
    void *obj;
    void *obj2;

    *(char *)(self + 0xc34) = 1;
    ctx = fn_8005DFE4(fn_80059AB4(), lbl_8046F5FC + 0x36);
    if (ctx == 0) {
        ctx = fn_8005DFDC(fn_80059AB4(), lbl_8046F5FC + 0x36);
    }
    if (fn_800F1E5C(self + 0xc10, *(void **)(a1 + 0x90), ctx) == 0) {
        OSReport(lbl_8046F5FC + 0x83, lbl_8046F5FC + 0xd1, 0x2fb, lbl_804A4840,
                 *(void **)(a1 + 0x9c), a1 + 0x10);
    } else {
        *(void **)(buf + 0) = *(void **)(lbl_8046E810 + 0);
        *(void **)(buf + 4) = *(void **)(lbl_8046E810 + 4);
        *(void **)(buf + 8) = *(void **)(lbl_8046E810 + 8);
        *(void **)(buf + 0xc) = *(void **)(lbl_8046E810 + 0xc);
        obj = fn_800F2B60(self + 0xc10, buf + *(int *)(self + 0x7c) * 4);
        if (obj != 0) {
            obj2 = fn_80166CB8(*(void **)(self + 0x78), 8);
            fn_80165820(obj2, obj, lbl_80555D0C, 0);
            fn_80165820(obj2, obj, lbl_80555D08, 0);
        } else {
            OSReport(lbl_8046F5FC + 0xe0, lbl_8046F5FC + 0xd1, 0x30c, lbl_804A4840,
                     *(void **)(buf + *(int *)(self + 0x7c) * 4));
        }
    }
}

void fn_80195EB0_dummy(void)
{
}
