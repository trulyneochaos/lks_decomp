// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_801CAFD4();
int fn_801CB0A8();
int fn_801CB154();
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801CAF1C(int *self, int a, int b, int c)
{
    int buf[14];
    int r;

    self[0] = a;
    self[1] = a;
    self[3] = b;
    self[2] = b;
    self[4] = c;
    for (;;) {
        if (*(char *)self[1] == 0) {
            *(char *)self[3] = 0;
            return self[3] - self[2];
        }
        if ((unsigned)self[3] > (unsigned)(b + c)) {
            return -1;
        }
        r = fn_801CAFD4(self, buf);
        if (r != 0) {
            r = fn_801CB0A8(self, buf);
            if (r == 0) {
                fn_801CB154(self, buf);
            }
        }
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
