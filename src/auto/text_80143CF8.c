// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void*, void*);
extern unsigned long fn_8014A978(void);
extern int fn_8014B214(void*, int);
extern int fn_80133804(void*, void*);
extern int fn_8014A230(void*, int);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80143CF8(void* self, void* arg)
{
    void* args = arg;
    int obj;
    int result;
    int slot;
    int v;
    int* s;
    obj = (short)fn_801336B4(self, &args);
    obj = fn_8014B214((void*)fn_8014A978(), obj);
    result = 0;
    slot = fn_80133804(self, &args);
    v = fn_801336B4(self, &args);
    if (obj != 0) {
        result = fn_8014A230((void*)obj, (unsigned short)v);
    }
    s = (int*)(*(char**)((char*)self + 8) + slot * 8);
    s[1] = result;
    s[0] = 2;
    return 0;
}
#pragma pop
