// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int fn_80133804(void* self, void* key);
void* fn_80139F24(void* self, short id);
float fn_8014D8D0(void* p);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80141754(void* self, int key)
{
    int idx;
    float val;
    int* e;
    int k = key;
    idx = fn_80133804(self, &k);
    val = fn_8014D8D0(fn_80139F24(self, lbl_8055AA38));
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    *(float*)&e[1] = val;
    e[0] = 3;
    return 0;
}
#pragma pop
