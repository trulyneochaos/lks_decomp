// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8013375C(void *self, void *key);
int fn_80133804(void *self, void *key);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013C328(void *self, int key, unsigned int type)
{
    int idx;
    float val;
    int *e;

    if (type != 2) {
        return -1;
    }
    idx = fn_80133804(self, &key);
    val = fn_8013375C(self, &key);
    e = (int *)(*(char **)((char *)self + 8) + idx * 8);
    *(float *)&e[1] = val;
    e[0] = 3;
    return 0;
}
#pragma pop
