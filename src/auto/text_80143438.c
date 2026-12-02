// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
extern int fn_801336B4(void *, void *);
extern int fn_80133804(void *, void *);
extern void *fn_80056614(void *, int);
extern int fn_8004F544(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80143438(char *self, int a) {
    int key = a;
    int v;
    int idx;
    int *slot;
    short s = fn_801336B4(self, &key);
    void *o = fn_80056614(lbl_80557568, s);
    v = 0;
    if (o != 0 && fn_8004F544() == 2) v = 1;
    idx = fn_80133804(self, &key);
    slot = (int *)(*(int *)(self + 8) + idx * 8);
    slot[1] = v;
    slot[0] = 2;
    return 0;
}
