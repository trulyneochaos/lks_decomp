// Code of main that had no source file yet: decomp.wtf gave it this one.
int fn_801336B4(void *, void *);
void *fn_802BE78C(void);
int fn_802BF788(int, short, int, int);
int fn_802BE954(void *);
unsigned long fn_8014A978(void);
void *fn_8014B214(void *, int);
void fn_8014A618(void *, int);
int OSReport(const char *fmt, ...);
extern char lbl_80467335[];

#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_80140E0C(char *self, int arg);

int fn_80140E0C(char *self, int arg)
{
    int a;
    int b;
    int found;
    int type;
    int v;
    void *h;

    a = fn_801336B4(self, &arg);
    b = fn_801336B4(self, &arg);
    found = fn_802BF788((int)fn_802BE78C(), (short)a, b, -1);
    type = 0;
    if (found == 0) {
        goto report;
    }
    v = fn_802BE954(fn_802BE78C());
    if (v >= 0) {
        goto done;
    }
    v = (*(int (**)(void))(*(int *)(self + 0x10) + 0x10))();
    h = fn_8014B214((void *)fn_8014A978(), (short)v);
    if (h != 0) {
        fn_8014A618(h, found);
        goto done;
    }
report:
    OSReport(lbl_80467335 + 0x100, v, b);
done:
    return 0;
}
