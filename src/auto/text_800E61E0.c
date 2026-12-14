// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557568;
int fn_800D61C0(int);
void fn_800D6050(int);
int fn_80153EE0(int);
int fn_80056614(void *, int);
int fn_80056DBC(void *, void *);
char *fn_800BF500(char *);
void fn_800BF6A0(void *, int, int);
void fn_800BF568(void *);
void dtor_800BAB54(void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_800E61E0(short *self)
{
    int flag = 1;
    int r;

    if (self[0] == 1) {
        if (fn_800D61C0(self[0x20]) != 0) {
            fn_800D6050(self[0x20]);
            return 3;
        }
        flag = 1;
        if (fn_80153EE0(self[0x20]) != 0) {
            r = fn_80056614(lbl_80557568, self[0x20]);
            if (r != 0) {
                if (fn_80056DBC(lbl_80557568, **(void ***)(r + 0x3bc)) != 0) {
                    flag = 0;
                }
            }
        }
        if (flag) {
            char buf[0x68];
            fn_800BF500(buf);
            fn_800BF6A0(buf, 1, self[0x20]);
            fn_800BF568(buf);
            dtor_800BAB54(buf, -1);
            return 3;
        }
    }
    return 0;
}
