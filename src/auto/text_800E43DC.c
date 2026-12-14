// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80464BDC[];
int OSReport(const char *, ...);
int fn_8023E494(void);
int fn_802427FC(void);
int fn_8005FE94(int);
int fn_80181F60(int, int);
int fn_8023F478(int);
int fn_8023EFC8(int);
int fn_80241C74(int);
int fn_80241C20(int);
int fn_80241D30(int);
int fn_80242BE4(int);
int fn_80240574(int);
int fn_802429EC(int);
int fn_802322A0(void);
void fn_80232A24(int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_800E43DC(void)
{
    int handle;
    int ready;
    int i;
    unsigned int n;
    unsigned int a;
    unsigned int b;
    int base;

    OSReport(lbl_80464BDC);
    handle = fn_8023E494();
    fn_802427FC();
    ready = 0;
    base = fn_8005FE94(0);
    if (fn_80181F60(base + 0x32030, 0x386) != 0 &&
        fn_80181F60(base + 0x32030, 0x801) != 0)
        ready = 1;
    fn_8023F478(handle);
    OSReport(lbl_80464BDC + 0x32);
    fn_8023EFC8(handle);
    if (ready != 0) {
        OSReport(lbl_80464BDC + 0x46);
        n = fn_80241C74(handle);
        fn_80241C20(handle);
        a = fn_80241D30(handle);
        b = fn_80242BE4(handle);
        for (i = 0; (unsigned int)i < n; i++) {
            if ((unsigned int)(i + a) >= 5)
                break;
            if ((unsigned int)(i + b) >= 0x32)
                break;
            if (fn_80240574(handle) == 0)
                break;
        }
    }
    if (fn_802429EC(handle) != 0)
        fn_80232A24(fn_802322A0(), 0x5b, -1);
    OSReport(lbl_80464BDC);
}
