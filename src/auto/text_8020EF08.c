// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern void *lbl_80557800;
extern void *fn_8014E97C(void *);
extern int fn_8014CF58(void);
extern void *fn_80056290(void *, int);
typedef struct { unsigned char a; unsigned char b; } Pair;
extern Pair fn_8020EDD0(void *, void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
Pair fn_8020EF08(int index, int arg)
{
    Pair fb;
    void *manager;
    void *context;
    void *entry;
    fb.a = 0xff;
    fb.b = 0;
    if (index < 0) {
        return fb;
    }
    manager = lbl_80557568;
    context = lbl_80557800;
    if (!manager || !context) {
        return fb;
    }
    entry = fn_8014E97C(context);
    if (!entry) {
        return fb;
    }
    if (!fn_8014CF58()) {
        return fb;
    }
    return fn_8020EDD0(entry, fn_80056290(manager, index), arg);
}
