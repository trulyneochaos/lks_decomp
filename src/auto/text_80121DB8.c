// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804663A4[];
extern int fn_8004F18C(int);
extern int fn_8020CF34(void);
extern int fn_8020D1E4(int, int);
extern int *fn_8020DBD4(int, int);
int fn_80121DB8(int *self) {
    int b;
    int a;
    int *r;
    int res;
    a = fn_8004F18C(self[4]);
    b = fn_8020CF34();
    if (fn_8020D1E4(b, a) == 0) {
        r = 0;
    } else {
        r = fn_8020DBD4(b, a);
    }
    res = (int)(lbl_804663A4 + 0x2cf);
    if (r != 0 && r[0xe] != 0) {
        res = r[0xe];
    }
    return res;
}
