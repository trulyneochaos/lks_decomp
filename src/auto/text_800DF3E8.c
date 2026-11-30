// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557568;
extern char lbl_804D9A3C[];
int fn_8005631C(int, int);
void fn_800514B0(char *, int);
void fn_8012EEBC(char *, char *, int, char *);
void fn_800DF3E8(char *p, unsigned n) {
    int r;
    char buf[12];
    if (n == 9) {
        r = fn_8005631C(lbl_80557568, *(int *)(p + 0x20));
        if (r != 0) {
            fn_800514B0(buf, r);
            fn_8012EEBC(p + 0x28, lbl_804D9A3C, *(int *)(p + 0x3f8), buf);
        }
    }
}
