// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void *lbl_80557800;
extern void *fn_8014E97C(void *);
extern int fn_8014CF58(void);
extern void *fn_80056290(void *, int);
typedef struct { unsigned char a; unsigned char b; } Pair;
extern void fn_8020EDD0(Pair *, void *, void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8020EF08(Pair *out, int index, int arg)
{
    Pair fb;
    void *manager;
    void *context;
    void *entry;
    fb.a = 0xff;
    fb.b = 0;
    if (index < 0) {
        out->a = fb.a;
        out->b = fb.b;
        return;
    }
    manager = lbl_80557568;
    context = lbl_80557800;
    if (!manager || !context) {
        out->a = fb.a;
        out->b = fb.b;
        return;
    }
    entry = fn_8014E97C(context);
    if (!entry) {
        out->a = fb.a;
        out->b = fb.b;
        return;
    }
    if (!fn_8014CF58()) {
        out->a = fb.a;
        out->b = fb.b;
        return;
    }
    fn_8020EDD0(out, entry, fn_80056290(manager, index), arg);
}
