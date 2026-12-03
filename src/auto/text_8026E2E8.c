// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern void *lbl_80557568;
extern char lbl_80478708[];
extern void OSReport(const char *, ...);
extern void *fn_8016FEB0(void *);
extern void *fn_8005631C(void *, void *);
int fn_8026E2E8(int *self, int kind)
{
    void *a;
    void *b;
    int **obj;
    void **vtbl;

    if (kind != 2)
        return 0;
    a = fn_8016FEB0(self);
    b = fn_8016FEB0((char *)self + 8);
    obj = fn_8005631C(lbl_80557568, a);
    if (obj == 0) {
        OSReport(lbl_80478708 + 0x29);
        return 0;
    }
    vtbl = (void **)*obj;
    ((void (*)(void *, void *))vtbl[0xd0 / 4])(obj, b);
    return 1;
}
