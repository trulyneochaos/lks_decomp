// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B4544(void);
extern int fn_801B6320(void);
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void OSReport(const char *, ...);
extern int lbl_80557B98;
extern char lbl_80484A78[];
typedef struct { int v[5]; } T5_802C8540;
extern int lbl_8048441C[5];
void fn_802C8540(char *self)
{
    int ok = 1;
    int r;
    int tbl[5] = {0};
    int i;

    fn_801B4544();
    r = fn_801B6320();
    if (self[0x42]) ok = 0;
    if (self[0x43]) ok = 0;
    if (self[0x41]) ok = 0;
    if (self[0x44]) ok = 0;
    fn_800651A8();
    if (fn_800683D8()) ok = 0;
    if (r) ok = 0;
    if (!ok) {
        *(int *)(self + 0x30) = -1;
        *(int *)(self + 0x2c) = 0;
    }
    switch (*(int *)(self + 0x2c)) {
    case 0:
        if (*(int *)(self + 0x30) >= 0) {
            *(int *)(self + 0x34) = *(int *)(self + 0x30);
            *(int *)(self + 0x30) = -1;
            *(int *)(self + 0x2c) = 1;
        }
        break;
    case 1:
    case 2:
    case 3:
        *(int *)(self + 0x2c) = 4;
        break;
    case 4:
        *(int *)(self + 0x2c) = 5;
        break;
    case 5:
        *(int *)(self + 0x2c) = 0;
        break;
    }
    for (i = 0; i < 5; i++) tbl[i] = lbl_8048441C[i];
    if (lbl_80557B98 == 0) {
        OSReport(lbl_80484A78 + 0x63, tbl[*(int *)(self + 0x2c)]);
    }
}

