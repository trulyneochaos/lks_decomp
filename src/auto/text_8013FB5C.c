// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern short fn_801336B4(int *out);
extern float fn_8013375C(void *self, int *p);
extern void *fn_8014A978(void);
extern int fn_8014B214(void *a, int b);
extern int fn_8014A680(void);
extern void fn_802BE78C(void);
extern long long fn_802BF6F4();
extern void *lbl_80557568;
extern int fn_8005852C(void *a, int b);
extern int fn_800585F0(int *self, int a, int b);
extern char *fn_802BEA88(int a);
extern float lbl_8055A898;
extern char lbl_80467335[];
extern void OSReport(const char *fmt, ...);
int fn_8013FB5C(void *self, int a, unsigned int c)
{
    short s;
    void *h;
    void *h2;
    int y;
    int r;
    int usage;
    float tmp[4];
    float tmp2[4];
    char *entry;

    if (c != 5)
        return 2;
    s = fn_801336B4(&a);
    h = fn_8014A978();
    if (fn_8014B214(h, s) == 0)
        return -1;
    h2 = (void *)fn_8014A680();
    tmp[0] = fn_8013375C(self, &a);
    tmp[1] = fn_8013375C(self, &a);
    tmp[2] = fn_8013375C(self, &a);
    tmp2[0] = lbl_8055A898;
    tmp[3] = fn_8013375C(self, &a);
    tmp2[1] = lbl_8055A898;
    tmp2[2] = lbl_8055A898;
    fn_802BE78C();
    y = fn_802BF6F4(h2, s);
    usage = y;
    entry = (char *)y;
    if (entry != 0) {
        int f1 = *(int *)(entry + 0x28);
        if (f1 != 0) {
            int f2 = *(int *)(entry + 0x40);
            int v = fn_8005852C(lbl_80557568, f2);
            if (*(unsigned char *)(f1 + 2) == 1) {
                if (v == 0) {
                    if (fn_802BEA88(y) == 0)
                        goto done;
                    r = fn_800585F0(lbl_80557568, *(short *)(f1 + 0x20), f2);
                    if (r == 0)
                        goto done;
                    (*(void (**)(int, void *))(*(int *)r + 0x14))(r, tmp);
                    (*(void (**)(int, void *))(*(int *)r + 0x1c))(r, tmp2);
                    *fn_802BEA88(y) = 1;
                    *(short *)(fn_802BEA88(y) + 2) = 0;
                }
            }
        }
    }
done:
    OSReport(lbl_80467335 + 0x10c);
    return 0;
}
