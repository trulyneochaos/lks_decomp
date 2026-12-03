// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_801CB4D4(const void *, const unsigned char *);
extern unsigned int fn_801CB1CC(const unsigned char *);
extern const signed char lbl_80472D18[];
extern const char lbl_80472D38[];
#pragma use_lmw_stmw on
int fn_801CB72C(unsigned char *p, int len)
{
    unsigned char *q;
    int count = 0;
    q = p;
    while (count < len) {
        unsigned int n;
        if (*q == 0) {
            break;
        }
        while (*q < 0x20) {
            if (*q == 0) {
                break;
            }
            if (fn_801CB4D4(lbl_80472D38, q) != 0) {
                count++;
            }
            q += lbl_80472D18[*q];
        }
        n = fn_801CB1CC(q);
        if (n > 1) {
            q += n;
        } else {
            q++;
        }
        count++;
    }
    return q - p;
}
