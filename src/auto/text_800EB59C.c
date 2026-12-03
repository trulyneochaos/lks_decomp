// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8012B65C(int);
void fn_800EB59C(int *self)
{
    int *p = self;
    if (p[0x180 / 4] != 0) {
        fn_8012B65C(p[0x180 / 4]);
    }
    p = (int *)p[0x18c / 4];
    if (p != 0) {
        if (p[0x180 / 4] != 0) {
            fn_8012B65C(p[0x180 / 4]);
        }
        p = (int *)p[0x18c / 4];
        if (p != 0) {
            if (p[0x180 / 4] != 0) {
                fn_8012B65C(p[0x180 / 4]);
            }
            p = (int *)p[0x18c / 4];
            if (p != 0) {
                if (p[0x180 / 4] != 0) {
                    fn_8012B65C(p[0x180 / 4]);
                }
                p = (int *)p[0x18c / 4];
                if (p != 0) {
                    fn_800EB59C(p);
                }
            }
        }
    }
}
