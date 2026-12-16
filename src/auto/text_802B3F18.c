// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_802B3DE0(void *, void *);
extern void OSReport();
extern void fn_8020CF34(void);
extern int fn_8020D5F0(int, void *, void *);
extern int fn_802B3C78(void *, void *);
extern int fn_8012EDDC(void);
extern char lbl_80482B10[];
extern char lbl_80482B64[];
extern char lbl_80482B58[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_802B3F18(void *a, void *b, unsigned char *c) {
    int i1, i2, i3, r1, r2, r3;
    unsigned int t;
    int *pool[5];
    int i, j;
    int n;
    int res;

    r1 = fn_802B3DE0(a, c);
    r2 = fn_802B3DE0(a, c);
    r3 = fn_802B3DE0(a, c);
    for (i = 0; i < 5; i++)
        pool[i] = (int *)(lbl_80482B10 + 0x28 + i * 0xc);
    t = *(unsigned short *)(c + 0x3c);
    if (t >= 0x12) t = 0x11;
    i1 = (int)((void **)(lbl_80482B10 + 0x20))[t];
    if (i1 == 0) OSReport(lbl_80482B64 + 0x1e);
    t = *(unsigned short *)(c + 0x3e);
    if (t >= 0x12) t = 0x11;
    i2 = (int)((void **)(lbl_80482B10 + 0x20))[t];
    if (i2 == 0) OSReport(lbl_80482B64 + 0x1e);
    t = *(unsigned short *)(c + 0x40);
    if (t >= 0x12) t = 0x11;
    i3 = (int)((void **)(lbl_80482B10 + 0x20))[t];
    if (i3 == 0) OSReport(lbl_80482B64 + 0x1e);
    fn_8020CF34();
    if (!fn_8020D5F0(0, (void *)r1, (void *)i1)) OSReport(lbl_80482B64 + 0x52, r1, i1);
    *(int *)((char *)b + 0) = 0x7da;
    fn_8020CF34();
    if (!fn_8020D5F0(0, (void *)r2, (void *)i2)) OSReport(lbl_80482B64 + 0x52, r2, i2);
    *(int *)((char *)b + 4) = 0x7da;
    fn_8020CF34();
    if (!fn_8020D5F0(0, (void *)r3, (void *)i3)) OSReport(lbl_80482B64 + 0x52, r3, i3);
    *(int *)((char *)b + 8) = 0x7da;
    *(int *)((char *)b + 0x10) = fn_802B3C78(a, (void *)r1);
    *(int *)((char *)b + 0x14) = fn_802B3C78(a, (void *)r2);
    *(int *)((char *)b + 0x18) = fn_802B3C78(a, (void *)r3);
    n = *(int *)(lbl_80482B58 + 0);
    t = *(unsigned short *)(lbl_80482B58 + 4);
    res = fn_8012EDDC() % 100;
    if ((unsigned int)res < (unsigned int)n)
        res = 1;
    else if ((unsigned int)res < (unsigned int)(n + t))
        res = 2;
    else
        res = 3;
    if (res <= 1) {
        *(int *)((char *)b + 4) = (int)pool[1] - (int)pool[1];
        *(int *)((char *)b + 0x14) = (int)pool[1] - (int)pool[1];
    }
    if (res <= 2) {
        *(int *)((char *)b + 8) = (int)pool[2] - (int)pool[2];
        *(int *)((char *)b + 0x18) = (int)pool[2] - (int)pool[2];
    }
    return 0;
}
