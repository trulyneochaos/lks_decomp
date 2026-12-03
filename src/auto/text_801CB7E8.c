// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801CB4D4(void *tbl, unsigned char *p);
extern unsigned int fn_801CB1CC(unsigned char *p);
extern signed char lbl_80472D18[];
extern char lbl_80472D38[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_801CB7E8(unsigned char *p, int len)
{
    unsigned char *end = p + len;
    unsigned char *q = p;
    int count = 0;

    do {
        if (*q == 0)
            break;
        if (end < q)
            break;
        if (*q < 0x20) {
            if (fn_801CB4D4(lbl_80472D38, q) != 0) {
                count++;
            }
            q += lbl_80472D18[*q];
        } else {
            unsigned int n = fn_801CB1CC(q);
            if (n > 1) {
                q += n;
            } else {
                q += 1;
            }
            count++;
        }
    } while (1);
    return count;
}
