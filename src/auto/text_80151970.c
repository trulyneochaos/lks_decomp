// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_801516E0(int self, int v);
extern int fn_8012EDDC(void);
extern void fn_80151AC8(int self, int idx, void *out);
void fn_80151970(int self)
{
    int ok;
    int t;
    short v;
    char buf[0x40];

    if (*(short *)(self + 0x9c) == 3) {
        fn_801516E0(self, 0);
    } else if (*(short *)(self + 0x9c) != 0 &&
               (ok = (*(int (**)(int))(*(int *)(*(int *)(self + 4)) + 0x80))(*(int *)(self + 4))) != 0) {
        if (*(short *)(self + 0x9c) == 1) {
            do {
                do {
                    t = fn_8012EDDC();
                    v = (short)(t % 7);
                } while (*(short *)(self + 0x9e) == v);
            } while (*(short *)(self + 0xa0) == v);
            *(short *)(self + 0xa0) = v;
            fn_80151AC8(self, v, buf);
            *(short *)(self + 0x9c) = 2;
        } else {
            fn_80151AC8(self, *(short *)(self + 0x9e), buf);
            *(short *)(self + 0x9c) = 1;
        }
        (*(void (**)(int, void *, int))(*(int *)(*(int *)(self + 4)) + 0x7c))(*(int *)(self + 4), buf, 0x10);
    }
}
