// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern float fn_8013375C(void *self, void *key);
int fn_80133804(void *self, void *key);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013BD68(void *self, int key, unsigned int type)
{
    int idx;
    float v0;
    float v1;
    int *e;
    int ne;

    if (type != 3) {
        return -1;
    }
    idx = fn_80133804(self, &key);
    v0 = fn_8013375C(self, &key);
    v1 = fn_8013375C(self, &key);
    ne = 0;
    if (v0 != v1) {
        ne = 1;
    }
    e = (int *)(*(char **)((char *)self + 8) + idx * 8);
    e[1] = ne;
    e[0] = 2;
    return 0;
}
