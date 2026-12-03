// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned int strlen(const char *);
int fn_8019E070(void);
int fn_802142B8(const char *);
int fn_80215AA4(int);
extern char lbl_80474DE0[];
void OSReport(const char *, ...);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802158C8(int self) {
    char *p;
    unsigned int len;
    unsigned int count;
    int total;
    int n;

    len = strlen((char *)(self + 0x126c));
    if (fn_8019E070() != 0) {
        if (len >= 0xe) {
            return 1;
        }
    } else {
        p = (char *)(self + 0x126c);
        count = 0;
        while (*p != 0) {
            n = fn_802142B8(p);
            p += n;
            count++;
        }
        total = fn_80215AA4(self);
        OSReport(lbl_80474DE0 + 0xb5, self + 0x126c, count, total);
        if (count >= total) {
            return 1;
        }
    }
    return 0;
}
