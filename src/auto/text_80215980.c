#pragma use_lmw_stmw on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int strlen(const char *);
int fn_8019E070(void);
int fn_802142B8(const char *);
#pragma use_lmw_stmw on
void fn_80215980(char *self) {
    char *p;
    int n;
    int total;
    unsigned int len;

    len = strlen(self + 0x126c);
    if (fn_8019E070() != 0) {
        self[len + 0x126a] = 0;
    } else {
        p = self + 0x126c;
        total = 0;
        n = 0;
        while (*p != 0) {
            n = fn_802142B8(p);
            p += n;
            total += n;
        }
        self[total - n + 0x126c] = 0;
    }
}
