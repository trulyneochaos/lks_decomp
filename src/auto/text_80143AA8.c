// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801336B4(void*, int*);
int fn_80133804(void*, int*);
void* fn_80139F24(void*, int);
int fn_8014E470(void*);
void* fn_802BE78C(void);
long long fn_802BF6F4(void*, int);
typedef struct Ret802BF6F4 {
    char* p;
    int n;
} Ret802BF6F4;

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80143AA8(void* self, int key)
{
    short a;
    short b;
    int id;
    int val;
    int* e;
    struct { int key; Ret802BF6F4 result; } args;
    args.key = key;
    a = fn_801336B4(self, &args.key);
    b = fn_80133804(self, &args.key);
    val = -1;
    if (fn_80139F24(self, a) != 0) {
        void* mgr;
        mgr = (void*)fn_8014E470((void*)0);
        id = (int)fn_802BF6F4(fn_802BE78C(), (int)mgr);
    }
    if (fn_802BE78C() != 0) {
        *(long long*)&args.result = fn_802BF6F4(fn_802BE78C(), id);
        if (args.result.p != 0) {
            val = *(short*)(args.result.p + 0x3e);
        }
    }
    e = (int*)(*(char**)((char*)self + 8) + b * 8);
    e[1] = val;
    e[0] = 2;
    return 0;
}
#pragma pop
