// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014D0B8(int);
extern int fn_8014CF58(int);
extern int fn_8014D074(int);
extern int fn_8014E760(int);
extern int fn_8014E74C(int);
extern int fn_80207C74(void);
extern int fn_80208850(int, int);
extern int fn_8004F76C(int);
extern int fn_8004F68C(int);
extern int fn_8004F6FC(int);
extern int fn_8004EEF8(int);
typedef struct {
    unsigned int pad0;
    unsigned int pad1;
    unsigned int pad2;
    unsigned int pad3;
    unsigned int field_10;
} Unk8004EF2C;

#pragma use_lmw_stmw on

int fn_8004EF2C(Unk8004EF2C *self) {
    int a = self->field_10;
    int b = fn_8014D0B8(a);
    int c = fn_8014CF58(self->field_10);
    unsigned char d = *(unsigned char *)(c + 0x2c);
    int e = fn_8014D074(a);
    int f = d + b * 1000 + 200;

    if (fn_80208850(fn_80207C74(), f) == 0) {
        f = (unsigned char)fn_8014D074(a) * 100 + (b * 1000 + d);
    }
    if (fn_8004F76C((int)self) != 0) {
        f = 0x5e9c;
    } else if (fn_8014E760(a) != 0) {
        f = 0x5e97;
    } else if (fn_8004F68C((int)self) != 0 && fn_8004EEF8(b) == 1) {
        f = (unsigned char)e * 100 + 0x5dca;
    } else if (fn_8004F6FC((int)self) != 0 && fn_8004EEF8(b) == 1) {
        f = (unsigned char)e * 100 + 0x5dcb;
    } else if (fn_8014E74C(a) != 0) {
        f = 0x7210;
    }
    return f;
}
