// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801336B4(void* self, void* key);
int fn_80133804(void* self, void* key);
void* fn_802BE78C(void);
int fn_802BF788(void* mgr, short a, int b, int c);
short fn_802BE964(void);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80140EDC(void* self, int key)
{
    int idx;
    int a;
    int b;
    int val;
    int* e;
    struct { int key; int a; int b; } args;
    int res[2];
    args.key = key;
    a = fn_801336B4(self, &args.key);
    b = fn_801336B4(self, &args.key);
    val = -1;
    res[1] = 0;
    res[0] = 0;
    res[0] = fn_802BF788(fn_802BE78C(), a, b, -1);
    if (res[0] != 0) {
        val = fn_802BE964();
    }
    idx = fn_80133804(self, &args.key);
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
#pragma pop
