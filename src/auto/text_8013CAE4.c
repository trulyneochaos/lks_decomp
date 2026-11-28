// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int fn_80133804(void* self, void* key);
int fn_801336B4(void* self, void* key);
void* fn_80139F24(void* self, short id);
int fn_8014D380(void* p, int v);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8013CAE4(void* self, int key, unsigned int type)
{
    int idx;
    int arg;
    int flag;
    void* p;
    int* e;
    if (type != 2) {
        return -1;
    }
    idx = fn_80133804(self, &key);
    arg = fn_801336B4(self, &key);
    p = fn_80139F24(self, lbl_8055AA38);
    if (p == 0) {
        return -1;
    }
    flag = 0;
    if (fn_8014D380(p, arg) != 0) {
        flag = 1;
    }
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = flag;
    e[0] = 2;
    return 0;
}
#pragma pop
