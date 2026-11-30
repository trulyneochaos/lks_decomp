extern short lbl_8055AA38;
int fn_80133804(void* self, void* key);
void* fn_80139F24(void* self, short id);
int fn_8014D68C(void* p, int x);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8013EBCC(void* self, int key)
{
    int idx;
    int val;
    int* e;
    idx = fn_80133804(self, &key);
    val = fn_8014D68C(fn_80139F24(self, lbl_8055AA38), 0);
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
