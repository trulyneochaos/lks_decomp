// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void OSReport(const char *, ...);
extern int lbl_80557B98;
extern char lbl_80484A78[];
extern float lbl_8055DA84;
typedef struct { int v[4]; } T4_802C8374;
extern int lbl_80484398[4];
typedef struct {
    unsigned char pad0[0x2c];
    int state;
    int field30;
    int field34;
    unsigned char pad38[4];
    unsigned char flag38;
    unsigned char pad39[3];
    unsigned char pad3c[0xc];
    float f48;
    int field4c;
} S_802C8374;

void fn_802C8374(unsigned char *self)
{
    int bad = 0;
    T4_802C8374 tbl;

    if (self[0x42]) bad = 1;
    if (self[0x43]) bad = 1;
    if (self[0x41]) bad = 1;
    if (self[0x44]) bad = 1;
    fn_800651A8();
    if (fn_800683D8()) bad = 1;
    if (!bad) {
        switch (*(int *)(self + 0x2c)) {
        case 0:
            if (*(int *)(self + 0x34) != *(int *)(self + 0x30)) {
                *(int *)(self + 0x30) = *(int *)(self + 0x34);
                *(int *)(self + 0x2c) = 1;
            }
            break;
        case 1:
            if (self[0x38]) {
                *(float *)(self + 0x48) = lbl_8055DA84;
                *(int *)(self + 0x4c) = 0;
                *(int *)(self + 0x2c) = 2;
                self[0x38] = 0;
            } else {
                *(int *)(self + 0x2c) = 3;
            }
            break;
        case 2:
            *(int *)(self + 0x2c) = 3;
            break;
        case 3:
            if (*(int *)(self + 0x30) < 0) {
                *(int *)(self + 0x2c) = 0;
                *(int *)(self + 0x34) = -1;
            } else if (*(int *)(self + 0x30) != *(int *)(self + 0x34)) {
                *(int *)(self + 0x30) = *(int *)(self + 0x34);
                *(int *)(self + 0x2c) = 1;
            }
            break;
        }
        if (*(int *)(self + 0x30) == 0) {
            *(int *)(self + 0x2c) = 0;
        }
    }
    tbl = *(T4_802C8374 *)lbl_80484398;
    if (lbl_80557B98 == 0) {
        OSReport(lbl_80484A78 + 0x56, tbl.v[*(int *)(self + 0x2c)]);
    }
}
