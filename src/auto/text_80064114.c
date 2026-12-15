// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern void OSSleepTicks(long long);
extern int fn_801C0D40(int);
extern void fn_802E4D2C(void *);
extern void fn_802E4E14(void *, int, int);
extern void fn_802E5714(void *);
extern int fn_802E4ED8(void *);
extern int fn_80158654(void);
extern void fn_8015994C(void);
extern int fn_80159A6C(int);
extern void dtor_802E4DB8(void *, int);
extern unsigned char lbl_805575AD;
extern char *lbl_804D6D58[];
extern char lbl_804D6D8C[];
#pragma use_lmw_stmw on
extern unsigned long long lbl_805575B0;
void fn_80064114(int *arg)
{
    int i;
    int sp;
    char *tmp;

    lbl_805575AD = 1;
    i = *(int *)(lbl_804D6D8C + 0x6c);
    for (;;) {
        tmp = (char *)lbl_804D6D58[i];
        OSSleepTicks((*(unsigned int *)0x800000F8 >> 2) / 125000U / 8 * 10);
        if (fn_801C0D40((int)tmp) == 0)
            break;
        fn_802E4D2C(&sp);
        fn_802E4E14(&sp, *arg, 1);
        fn_802E5714(&sp);
        i = 2;
        while (1) {
            if (lbl_805575AD == 1 && sp == 5) {
                lbl_805575AD = 2;
                OSSleepTicks((*(unsigned int *)0x800000F8 >> 2) / 125000U / 8 * 10);
            }
            if (fn_802E4ED8(&sp) == 1) {
                tmp = (char *)fn_80158654();
                fn_8015994C();
                break;
            }
        }
        while (fn_80159A6C((int)tmp) != 0)
            OSSleepTicks((*(unsigned int *)0x800000F8 >> 2) / 125000U / 8 * 10);
        lbl_805575AD = 3;
        dtor_802E4DB8(&sp, -1);
        break;
    }
}
