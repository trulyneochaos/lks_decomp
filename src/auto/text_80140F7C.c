// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short lbl_8055AA38;
extern char lbl_80467335[];
int fn_80139E98(void* self);
void* fn_80139F24(void* self, short id);
void* fn_8014A978(void);
int fn_8014B214(void* a, short b);
extern int fn_8014A680();
void* fn_802BE78C(void);
long long fn_802BF6F4(void* mgr, int id);
void* fn_802BEA70(void);
int fn_802BEE68(void* mgr, short id);
int fn_80133804(void* self, void* key);
int OSReport(const char* fmt, ...);
#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_80140F7C(void* self, int key)
{
    int idx;
    int id;
    short val;
    short id2;
    int res;
    int* e;
    short k;
    void* p;
    struct { int key; int x; } args;
    k = fn_80139E98(fn_80139F24(self, lbl_8055AA38));
    if (fn_8014B214(fn_8014A978(), k) == 0) {
        return -1;
    }
    id = fn_8014A680();
    val = -1;
    id2 = -1;
    if (id > 0) {
        long long r = fn_802BF6F4(fn_802BE78C(), id);
        p = *(void**)&r;
        if (p != 0) {
            id2 = *(short*)((char*)p + 0x3e);
            val = fn_802BEE68(fn_802BEA70(), id2);
        }
    }
    args.key = key;
    idx = fn_80133804(self, &args);
    e = (int*)(*(char**)((char*)self + 8) + idx * 8);
    e[1] = val;
    e[0] = 2;
    OSReport(lbl_80467335 + 0x120, id2, val);
    return 0;
}
#pragma pop
