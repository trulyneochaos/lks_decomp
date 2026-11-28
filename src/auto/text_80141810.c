// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
int fn_80133804(void* self, void* key);
void* fn_80139F24(void* self, short id);
int fn_8014E458(void* p);
void* fn_802BE78C(void);
long long fn_802BF6F4(void* mgr, int id);
typedef struct Ret802BF6F4 {
    char* p;
    int n;
} Ret802BF6F4;
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80141810(void* self, int key)
{
    int idx;
    int id;
    int val;
    int* e;
    struct { int key; Ret802BF6F4 result; } args;
    args.key = key;
    idx = fn_80133804(self, &args.key);
    id = fn_8014E458(fn_80139F24(self, lbl_8055AA38));
    val = -1;
    if (fn_802BE78C() != 0) {
        *(long long*)&args.result = fn_802BF6F4(fn_802BE78C(), id);
        if (args.result.p != 0) {
            val = *(short*)(args.result.p + 0x3e);
        }
    }
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
#pragma pop
