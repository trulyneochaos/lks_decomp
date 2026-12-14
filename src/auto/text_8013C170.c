// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
int fn_80133804(void *, void *);
float fn_8013375C(void *, void *);
#pragma use_lmw_stmw on
int fn_8013C170(void *self, int key, unsigned int type)
{
    int idx;
    float v0;
    float v1;
    int *e;

    if (type != 3) {
        return -1;
    }
    idx = fn_80133804(self, &key);
    v0 = fn_8013375C(self, &key);
    v1 = fn_8013375C(self, &key);
    e = (int *)(*(char **)((char *)self + 8) + idx * 8);
    v0 = v0 + v1;
    *(float *)&e[1] = v0;
    e[0] = 3;
    return 0;
}
