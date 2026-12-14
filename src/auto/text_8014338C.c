// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
int fn_801336B4(void*, int*);
int fn_80133804(void*, int*);
void* fn_802BE78C(void);
int fn_802BE85C(void);
long long fn_802BF788(void*, int, int, int);
typedef struct Ret802BF788 {
    char* p;
    int n;
} Ret802BF788;

#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_8014338C(void* self, int key)
{
    int a;
    int b;
    short c;
    int id;
    int val;
    int* e;
    struct { int key; Ret802BF788 result; } args;
    args.key = key;
    id = fn_80133804(self, &args.key);
    a = fn_801336B4(self, &args.key);
    b = fn_801336B4(self, &args.key);
    c = a;
    *(long long*)&args.result = fn_802BF788(fn_802BE78C(), c, b, -1);
    val = 0;
    if (args.result.p)
        if (fn_802BE85C())
            val = 1;
    e = (int*)(*(char**)((char*)self + 8) + id * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
