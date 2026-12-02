// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
void fn_801336B4(void *self, int *key);
int fn_80133804(void *self, void *key);
void *fn_80139F24(void *self, short id);
short fn_8014E500(void *p);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80141940(void *self, int key, unsigned int type)
{
    int idx;
    short val;
    int *e;
    if (type != 2) {
        return 0;
    }
    fn_801336B4(self, &key);
    val = fn_8014E500(fn_80139F24(self, lbl_8055AA38));
    idx = fn_80133804(self, &key);
    e = (int *)(*(char **)((char *)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
#pragma pop
