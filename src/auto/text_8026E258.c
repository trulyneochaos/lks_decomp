// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern int fn_8016FEB0(int self);
extern void *fn_8005631C(void *manager, int id);
extern void *lbl_80557568;
extern void OSReport(const char *fmt, ...);
extern char lbl_80478708[];

typedef struct {
    char pad[0xcc];
    void (*fn)(void *, int);
} Vtbl;

typedef struct {
    Vtbl *vtbl;
} Obj;

int fn_8026E258(int self, int n)
{
    int a, b;
    void *o;

    if (n != 2)
        return 0;
    a = fn_8016FEB0(self);
    b = fn_8016FEB0(self + 8);
    o = fn_8005631C(lbl_80557568, a);
    if (o == 0) {
        OSReport(lbl_80478708);
        return 0;
    }
    (*(void (**)(void *, int))(*(char **)o + 0xcc))(o, b);
    return 1;
}
