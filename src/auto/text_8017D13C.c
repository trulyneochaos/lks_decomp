// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern int fn_8016FEB0(void);
extern char *fn_8023E494(void);
extern char *fn_8005FE94(int);
extern void fn_802B480C(void *, void *, void *);
extern void fn_8017D2E8(void *, int);
int fn_8017D13C(char *self, int mode) {
    unsigned char buf[0x7c];
    int choice;
    char *h;
    char *b;
    int *tbl;

    if (mode != 2) {
        return 0;
    }
    choice = fn_8016FEB0();
    h = fn_8023E494();
    b = fn_8005FE94(0);
    memset(buf, 0, sizeof(buf));
    fn_802B480C(h + 0x1c70, buf, b + 0x3477c + (*(unsigned short *)(h + 0x6852) - 1000) * 0x24);
    if ((unsigned int)choice <= 15) {
        tbl = (int *)buf;
        switch (choice) {
        case 0: fn_8017D2E8(self + 8, tbl[0]); break;
        case 1: fn_8017D2E8(self + 8, tbl[1]); break;
        case 2: fn_8017D2E8(self + 8, tbl[2]); break;
        case 3: fn_8017D2E8(self + 8, tbl[3]); break;
        case 4: fn_8017D2E8(self + 8, tbl[13]); break;
        case 5: fn_8017D2E8(self + 8, tbl[14]); break;
        case 6: fn_8017D2E8(self + 8, tbl[22]); break;
        case 7: fn_8017D2E8(self + 8, tbl[4]); break;
        case 8: fn_8017D2E8(self + 8, tbl[5]); break;
        case 9: fn_8017D2E8(self + 8, tbl[6]); break;
        case 10: fn_8017D2E8(self + 8, tbl[7]); break;
        case 11: fn_8017D2E8(self + 8, tbl[8]); break;
        case 12: fn_8017D2E8(self + 8, tbl[9]); break;
        case 13: fn_8017D2E8(self + 8, tbl[10]); break;
        case 14: fn_8017D2E8(self + 8, tbl[11]); break;
        case 15: fn_8017D2E8(self + 8, tbl[12]); break;
        }
    }
    return 1;
}
