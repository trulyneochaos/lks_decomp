#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801336B4(void *self, int *key);
extern void *fn_80139F24(void *self, short id);
extern void fn_8014D16C(void *obj, int id);
int fn_8013F494(void *self, int key)
{
    short a;
    short b;
    void *obj;

    a = (short)fn_801336B4(self, &key);
    b = (short)fn_801336B4(self, &key);
    obj = fn_80139F24(self, a);
    if (obj != 0) {
        fn_8014D16C(obj, b);
    }
    return 0;
}
