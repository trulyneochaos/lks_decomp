// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8016FEB0(void *);
extern void fn_80059AB4(void);
extern void *fn_8005E180(void);
extern void fn_80181CAC(void *);
extern void fn_8009973C(void *, void *, void *);
extern void fn_80099774(void *, void *, void *);
extern void *fn_8005FE94(int);
extern void fn_80181FDC(void *, void *, void *);
extern int fn_80181D24(void *);
extern void fn_801703C8(void *, int);
extern void dtor_80181CE4(void *, int);
typedef struct { unsigned int lo, hi, pad; } Lks3W;
typedef struct { unsigned int a, b; } Lks2W;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8017B85C(void *self, int action)
{
    void *entry;
    void *obj;
    int t;
    int result;
    unsigned int a, b, d, c;
    char pad;

    if (action != 2) {
        return 0;
    }
    entry = fn_8016FEB0((char *)self + 8);
    fn_80059AB4();
    obj = fn_8005E180();
    fn_80181CAC(&a);
    fn_8009973C(obj, &a, &b);
    fn_80099774(obj, &d, (char *)&d + 1);
    t = (int)fn_8005FE94(0);
    fn_80181FDC(&c, (char *)t + 0x32030, entry);
    result = -1;
    if ((unsigned int)fn_80181D24(&c) == 1) {
        if (a >= c) {
            unsigned int v = b + (a - c) * 10;
            if (v >= d) {
                result = v - d;
            }
        }
    }
    fn_801703C8(self, result);
    dtor_80181CE4(&c, -1);
    dtor_80181CE4(&a, -1);
    return 1;
}
typedef struct {
    int x, y;
    unsigned char f[4];
} S;
