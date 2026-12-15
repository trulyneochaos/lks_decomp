// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off

extern void *lbl_80557568;
extern char lbl_8046361D[];
extern void *fn_8005631C(void *, int);
extern char *fn_80056614(void *, short);
extern int fn_800BB1F8(int, int);
extern int fn_8014D474(void *);
extern short fn_8014E488(void *);
extern int fn_8014D5C0(void *, int);
extern void fn_8014D324(void *, int, int);
extern void fn_8014D564(void *, int, int);
extern void OSReport(const char *, ...);
void fn_800BB214(char *self)
{
    char *o1;
    char *o2;
    void *h1;
    void *h2;
    int v1;
    short v2;
    char *r;
    int a, b, c;

    o1 = (char *)fn_8005631C(lbl_80557568, *(int *)(self + 0x20));
    if (o1 != 0) {
        h1 = *(void **)(o1 + 0x10);
        if (h1 != 0) {
            v1 = fn_8014D474(h1);
            if (v1 != 0) {
                v2 = fn_8014E488(h1);
                r = (char *)fn_800BB1F8((int)self, v1);
                OSReport(lbl_8046361D + 0x6c, (short)v2, r, v1);
                o2 = fn_80056614(lbl_80557568, v2);
                if (o2 != 0) {
                    h2 = *(void **)(o2 + 0x10);
                    if (h2 != 0) {
                        r = (char *)fn_800BB1F8((int)self, v1);
                        if (r != 0) {
                            a = fn_8014D5C0(h1, v1);
                            b = fn_8014D5C0(h1, 0x45);
                            c = fn_8014D5C0(h1, 0x46);
                            if (a != 0 && b != 0 && c == 0) {
                                fn_8014D324(h1, (int)r, 1);
                                fn_8014D564(h1, v1, 0);
                                fn_8014D564(h1, 0x44, 1);
                                fn_8014D564(h1, 0x45, 0);
                                fn_8014D324(h2, (int)r, 1);
                                fn_8014D564(h2, v1, 0);
                                fn_8014D564(h2, 0x44, 1);
                                fn_8014D564(h2, 0x45, 0);
                            } else if (a != 0 && b != 0 && c != 0) {
                                fn_8014D324(h1, (int)r, 0);
                                fn_8014D564(h1, v1, 0);
                                fn_8014D564(h1, 0x45, 0);
                                fn_8014D564(h1, 0x46, 0);
                                fn_8014D324(h2, (int)r, 0);
                                fn_8014D564(h2, v1, 0);
                                fn_8014D564(h2, 0x45, 0);
                                fn_8014D564(h2, 0x46, 0);
                            }
                        }
                    }
                }
            }
        }
    }
}
