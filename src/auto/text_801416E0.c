// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int fn_80133804(void* self, void* key);
void* fn_80139F24(void* self, short id);
int fn_8014DFB8(void* p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801416E0(void* self, int key)
{
    int idx;
    int val;
    void *t;
    int* e;
    idx = fn_80133804(self, &key);
    t = fn_80139F24(self, lbl_8055AA38);
    val = 0;
    if (fn_8014DFB8(t) != 0) val = 1;
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
