// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char *strstr(const char *, const char *);
extern char lbl_804655A0[];
extern int fn_800A5774(const void *);
extern void *fn_8020A620(void);
extern void *fn_800E9F8C(unsigned int *, unsigned int);
extern int fn_800A5E18(int, void *, void *);
extern void fn_800A5FFC(void *, void *);
extern void fn_800A6064(void *, void *);
extern int fn_800A60CC(void *);
extern unsigned long fn_802BE78C(void);
extern int fn_802BF9B4(void *, int, void *, void **, int);
int fn_800F5A1C(int self, int a2, int *out)
{
    char *tbl;
    void *it;
    int i;
    int p;
    int n;
    int total = 0;
    int bytes = 0;
    int tmp[7];
    char buf[0x20];
    void *arr[0x180];

    if (!fn_800A5774((const void *)self))
        return 0;

    tbl = (char *)fn_8020A620();
    it = fn_800E9F8C((unsigned int *)(tbl + 0x40), 0);
    while (it != 0) {
        int sz = *(int *)((char *)it + 0x40);
        int keep = 0;

        if (strstr((char *)it + 0x20, lbl_804655A0) != 0)
            keep = 1;
        else {
            int ty = *(int *)((char *)it + 0x34);
            if ((ty >= 0x3e8 && ty <= 0x3f2) || ty == 0x3f4)
                keep = 1;
        }
        if (keep) {
            int cnt = 0;

            sz -= 0x320;
            if (fn_800A5E18(self, (char *)it + 0x20, buf) > 0) {
                fn_800A5FFC(tmp, buf);
                memcpy(buf, tmp, 0x1c);
                while (1) {
                    cnt++;
                    fn_800A6064(tmp, buf);
                    memcpy(buf, tmp, 0x1c);
                    if (!fn_800A60CC(buf))
                        break;
                }
            }
            total += cnt;
            bytes += cnt * sz;
        }
        it = fn_800E9F8C((unsigned int *)(tbl + 0x40), ++i);
    }

    if (a2 > 0) {
        n = fn_802BF9B4((char *)fn_802BE78C(), a2, 0, arr, 0x180);
        {
            int j;
            int cnt = 0;

            for (j = 0; j < n; j++) {
                if (*(short *)((char *)arr[j] + 0x10) != 0x21)
                    cnt++;
            }
            total += cnt;
            bytes += cnt << 11;
        }
    }
    if (out != 0)
        *out = bytes;
    return total;
}
