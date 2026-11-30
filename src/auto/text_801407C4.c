// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_80133804(void*, int*);
extern int fn_801336B4(void*, int*);
extern int fn_8005FE94(int);
extern char fn_80181F7C(int, int);

int fn_801407C4(void* self, int key) {
    int idx;
    int a;
    int* e;
    idx = fn_80133804(self, &key);
    a = fn_801336B4(self, &key);
    a = fn_80181F7C(fn_8005FE94(0) + 0x32030, a);
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = a;
    e[0] = 2;
    return 0;
}
