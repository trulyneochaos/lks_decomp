// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern void fn_80099334(void);
extern int fn_800994B4(void);
extern char *fn_80056688(int, int);
extern int fn_8004B4C4(void *);
extern int fn_8014D818(int);
extern void fn_8014D84C(int, int *, int *);
unsigned int fn_800543C4(int self, int *outCount)
{
    int val[1];
    int sink[1];
    unsigned int ref;
    int count;
    unsigned int bad;
    char *p;
    unsigned int i;
    fn_80099334();
    ref = fn_800994B4();
    count = 0;
    bad = 0;
    p = fn_80056688(self, 0);
    for (i = 0; i < 0x144; i++, p += 0x4cc) {
        if (fn_8004B4C4(p) != 0 && fn_8014D818(*(int *)(p + 0x10)) != 0) {
            count++;
            fn_8014D84C(*(int *)(p + 0x10), val, sink);
            if (ref != val[0]) {
                bad++;
                if (bad >= 0x1e) {
                    break;
                }
            }
        }
    }
    if (outCount != 0) {
        *outCount = count;
    }
    return bad;
}
