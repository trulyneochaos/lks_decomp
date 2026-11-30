#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void* self, void* key);
extern int fn_80133804(void* self, void* key);
extern char* fn_8005FE94(int a);
extern int fn_80181F60(void* p, int n);
int fn_801406E0(void* self, int key)
{
    int a;
    int idx;
    int val;
    int* e;

    a = fn_801336B4(self, &key);
    idx = fn_80133804(self, &key);
    val = fn_80181F60(fn_8005FE94(0) + 0x32030, a);
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
