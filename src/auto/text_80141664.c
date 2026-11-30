// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern short lbl_8055AA38;
int fn_80133804(void* self, void* key);
void* fn_80139F24(void* self, short id);
int fn_8014CF6C(void);
void* fn_8014A978(void);
int fn_8014B214(void*, short);
int fn_80149A74(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80141664(void* self, int key)
{
    int idx;
    int r;
    int* e;

    fn_80139F24(self, lbl_8055AA38);
    r = fn_8014CF6C();
    fn_8014B214(fn_8014A978(), r);
    r = fn_80149A74();
    idx = fn_80133804(self, &key);
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = (short)r;
    e[0] = 2;
    return 0;
}
