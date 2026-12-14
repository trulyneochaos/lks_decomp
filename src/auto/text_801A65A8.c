// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern int fn_8019BAA0(void *p);
extern int fn_80191284(void *p);
extern void fn_8019DAB4(void *p, int v);
void fn_801A65A8(char *self)
{
    int r = fn_8019BAA0(self);

    if (r != 0) {
        int s = fn_80191284(self + 0x18);

        switch (s) {
        case 0:
            fn_8019DAB4((void *)r, 0x14);
            break;
        case 1:
            fn_8019DAB4((void *)r, 0x14);
            break;
        }
    }
}
