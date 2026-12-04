// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int w[7];
} Blk24;

typedef struct {
    char pad[0x18];
    int field;
} Inner;

extern void fn_8005FE94(int);
extern void *fn_8019BDF8(void);
extern unsigned int fn_802393F8(void *, int);
extern void fn_802CC0A0(void);
extern void *fn_802E6488(void);
extern int fn_802E837C(void);
extern void fn_802E86C4(void *, void *, int);
extern int fn_802E85A8(void *, int);
extern void fn_802E81EC(void *, int, void *);
extern void *fn_800AE170(void);
extern void fn_800AE65C(void *, void *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_802E638C(char *self)
{
    unsigned short id;
    char *obj;
    unsigned int n;
    unsigned int i;
    char buf[0x100];
    Blk24 a;
    Blk24 b;
    int v;
    int r;

    fn_8005FE94(0);
    id = (unsigned short)fn_802393F8(fn_8019BDF8(), *(int *)(self + 0x126c));
    fn_802CC0A0();
    obj = (char *)fn_802E6488();
    n = (unsigned int)fn_802E837C();
    for (i = 0; i < n; i++) {
        if (i == id) {
            fn_802E86C4(&a, obj, i);
            b = a;
            v = *(int *)((char *)&b + 0x18) - 1;
            if ((unsigned int)v <= 2) {
                *(int *)(self + 0x1270) = 1;
            } else {
                *(int *)(self + 0x1270) = 0;
            }
            r = fn_802E85A8(obj, i);
            fn_802E81EC(obj, i, buf);
            fn_800AE65C(fn_800AE170(), buf, r);
            return;
        }
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
