// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_80073314(int, void *);
extern int *fn_8023CBDC(void *);
extern char lbl_804775C0[];
extern int OSReport(const char *, ...);
void fn_8023CAA8(int *a, void *b, void *c)
{
    unsigned int i = 0;
    int *r;

    while (i < 8) {
        int *e = (int *)((char *)a + i * 8);
        if (e[0] != 0) {
            r = fn_8023CBDC(b);
            r[0] = fn_80073314(e[0], c);
            r[1] = fn_80073314(e[1], c);
            if (r[0] == 0 || r[1] == 0) {
                OSReport(lbl_804775C0 + 5);
                r[0] = 0;
                r[1] = 0;
            }
        }
        i++;
    }
}
