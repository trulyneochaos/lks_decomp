// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void* self, void* args);
extern unsigned long fn_8014A978(void);
extern int fn_8014B214(void* base, int idx);
extern void fn_8014A250(void* p, unsigned short a, short b);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80143B50(void* self, void* arg)
{
    void* args = arg;
    void* obj;
    int b;
    int a;
    short idx = fn_801336B4(self, &args);
    obj = (void*)fn_8014B214((void*)fn_8014A978(), idx);
    b = fn_801336B4(self, &args);
    a = fn_801336B4(self, &args);
    if (obj != 0) {
        fn_8014A250(obj, a, b);
    }
    return 0;
}
#pragma pop
