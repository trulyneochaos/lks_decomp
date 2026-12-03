// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801336B4(void *, void *);
extern int fn_80133804(void *, void *);
extern void *lbl_80557800;
extern void *fn_8014E8E0(void *, int);
extern unsigned char fn_8014D0B8(void *);
extern short fn_8014CF6C(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80140484(void *self, int key)
{
    int k;
    unsigned char c;
    int idx;
    short val;
    void *g;
    int i;
    void *obj;
    int *e;

    k = key;
    c = (unsigned char)fn_801336B4(self, &k);
    idx = fn_80133804(self, &k);
    g = lbl_80557800;
    val = -1;
    for (i = 0; i < 0x144; i++) {
        obj = fn_8014E8E0(g, i);
        if (c == fn_8014D0B8(obj)) {
            val = fn_8014CF6C(obj);
            break;
        }
    }
    e = (int *)(*(char **)((char *)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
