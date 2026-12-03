// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_801336B4(void *self, int *key);
void *fn_80059AB4(void);
void *fn_80056614(void *self, int a);
void fn_802C7BB8(void *self, int a);
extern void *lbl_80557568;

int fn_80141248(void *self, int key)
{
    short a;
    short b;
    void *obj;

    a = (short)fn_801336B4(self, &key);
    b = (short)fn_801336B4(self, &key);
    if (a == 0x11) {
        obj = fn_80056614(lbl_80557568, a);
        if (obj != 0) {
            *(short *)((char *)obj + 0x406) = b;
        }
    } else if (a == 0xa) {
        obj = fn_80056614(lbl_80557568, a);
        if (obj != 0) {
            *(short *)((char *)obj + 0x406) = b;
        }
    } else {
        fn_802C7BB8((char *)fn_80059AB4() + 0x28f8, b);
    }
    return 0;
}
