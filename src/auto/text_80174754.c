// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_8016FEB0(void *);
extern void *fn_80186BE4(void);
extern void *fn_80182810(void);
extern void fn_800AEE70(void);
extern void *fn_8005631C(void *, int);
extern short fn_80186C80(void *, int, int);
extern void *fn_8018298C(void *, int);
extern short fn_80186D7C(void *, int, int);
extern void *fn_800B8814(int);
extern short fn_80186E78(void *, int, int);
extern void *fn_800B86D8(int);
extern void *fn_800B3FB8(int);
extern void fn_801703C8(void *, int);
extern void OSReport(const char *, ...);
extern char lbl_8046D208[];
extern char lbl_804A2C08[];
extern short lbl_8055AA38;
extern void *lbl_80557568;

int fn_80174754(char *self, int arg) {
    int a, r, v, kind, res;
    void *h1, *h2;
    if (arg != 3) return 0;
    kind = lbl_8055AA38;
    res = lbl_8055AA38;
    a = fn_8016FEB0(self + 8);
    r = fn_8016FEB0(self + 0x10);
    h1 = fn_80186BE4();
    h2 = fn_80182810();
    fn_800AEE70();
    switch (kind) {
    case 0:
        v = (int)fn_8005631C(h2, r);
        if (v == 0) {
            OSReport(lbl_8046D208, lbl_804A2C08, r);
            return 0;
        }
        res = fn_80186C80(h1, v, a);
        break;
    case 1:
        v = (int)fn_8018298C(h2, (short)r);
        if (v == 0) {
            OSReport(lbl_8046D208 + 0x31, lbl_804A2C08, r);
            return 0;
        }
        res = fn_80186D7C(h1, v, a);
        break;
    case 2:
        v = (int)fn_800B8814(r);
        if (v == 0) {
            OSReport(lbl_8046D208 + 0x69, lbl_804A2C08, r);
            return 0;
        }
        res = fn_80186E78(h1, v, a);
        break;
    case 3:
        v = (int)fn_800B86D8(r);
        if (v == 0) {
            OSReport(lbl_8046D208 + 0xa5, lbl_804A2C08, r);
            return 0;
        }
        res = fn_80186E78(h1, v, a);
        break;
    case 4:
        v = (int)fn_800B3FB8((short)r);
        if (v == 0) {
            OSReport(lbl_8046D208 + 0xd7, lbl_804A2C08, r);
            return 0;
        }
        if ((char *)v - 0xc == 0) {
            OSReport(lbl_8046D208 + 0x107, lbl_804A2C08, r);
            return 0;
        }
        res = fn_80186E78(h1, v, a);
        break;
    }
    if ((short)res != lbl_8055AA38) return 0;
    fn_801703C8(self, a);
    return 1;
}
