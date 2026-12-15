// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *const lbl_80478388[4];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern float lbl_8055CAE8;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern int fn_802AF3BC(void);
extern void fn_802B2254(float);
extern void fn_802B224C(float);
int fn_80248444(int *self, int a)
{
    float f;
    float *pf;
    int idx;
    int zero;

    if (a != 2) {
        return 0;
    }
    idx = self[0];
    if (idx == 1) {
        f = *(float *)(self + 1);
        zero = 0;
    } else {
        char buf[64];
        sprintf(buf, lbl_8049D6D8, lbl_80478388[idx], "Integer");
        if (lbl_805575D8) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        f = lbl_8055CAE8;
        zero = 0;
    }
    idx = self[2];
    if (idx == 1) {
        pf = (float *)(self + 3);
    } else {
        char buf[64];
        sprintf(buf, lbl_8049D6D8, lbl_80478388[idx], "Integer");
        if (lbl_805575D8) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        pf = (float *)&lbl_8055CAE8;
    }
    if (fn_802AF3BC() != 0) {
        fn_802B2254(f);
        fn_802B224C(*pf);
    }
    return 1;
}
