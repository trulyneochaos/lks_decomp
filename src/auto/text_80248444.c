// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char *name[4];
} NameTbl;
extern char *const lbl_80478388[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern float lbl_8055CAE8;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern char *fn_802AF3BC(void);
extern void fn_802B2254(char *p, float f);
extern void fn_802B224C(char *p, float v);
int fn_80248444(int *self, int a)
{
    float f;
    float g;
    int idx0;
    int idx1;
    char buf1[0x40];
    char buf2[0x40];
    NameTbl tbl;

    if (a != 2) {
        return 0;
    }
    if (self[0] == 1) {
        f = *(float *)(self + 1);
    } else {
        tbl = *(const NameTbl *)lbl_80478388;
        sprintf(buf1, lbl_8049D6D8, tbl.name[self[0]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        f = lbl_8055CAE8;
    }
    if (self[2] == 1) {
        g = *(float *)(self + 3);
    } else {
        tbl = *(const NameTbl *)lbl_80478388;
        sprintf(buf2, lbl_8049D6D8, tbl.name[self[2]]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        g = lbl_8055CAE8;
    }
    if (fn_802AF3BC() != 0) {
        fn_802B2254(fn_802AF3BC(), f);
        fn_802B224C(fn_802AF3BC(), g);
    }
    return 1;
}
