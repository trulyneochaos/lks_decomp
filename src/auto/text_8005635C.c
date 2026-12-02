// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int fn_8004B4C4(int);
extern void fn_8004FA6C(int, int);
extern int fn_8005631C(int);

void fn_8005635C(int self, int mode, int arg)
{
    int off;
    int p;
    unsigned int i;
    int r;
    if (mode != 0) {
        if (mode < 0) {
            i = 0x18;
            off = 0x60;
            for (; i < 0x144; i++, off += 4) {
                p = self + off;
                if (fn_8004B4C4(*(int*)(p + 0x770)) != 0) {
                    fn_8004FA6C(*(int*)(p + 0x770), arg);
                }
            }
        } else {
            r = fn_8005631C(self);
            if (r != 0) {
                fn_8004FA6C(r, arg);
            }
        }
    }
}
