// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void *fn_8005FE94(int);
extern char *fn_80191278(void);
extern char *fn_801A2A7C(char *);
extern int fn_801A2698(void *, unsigned char, int);
extern int fn_8016D254(char *, unsigned int);
extern void OSReport(const char *, ...);
extern char lbl_8047027B[], lbl_804A4DF2[];
#pragma optimize_for_size on
#pragma use_lmw_stmw on
unsigned int fn_801A28C4(void *a, char *self)
{
    char *obj;
    int result = 0;

    fn_8005FE94(0);
    obj = fn_801A2A7C(fn_80191278());
    switch (*(unsigned int *)(self + 0x2c)) {
    case 0:
        result = 1;
        break;
    case 1:
        if ((unsigned char)*(unsigned int *)(self + 0x30) != (unsigned char)obj[0]) result = 1;
        break;
    case 2:
        result = 1;
        break;
    case 3:
        if (*(unsigned int *)(obj + 0x4) == (unsigned int)*(unsigned int *)(self + 0x30)) result = 1;
        break;
    case 4:
        if (*(unsigned int *)(obj + 0x8) < (unsigned int)*(unsigned int *)(self + 0x30)) result = 1;
        break;
    case 5:
        if (*(unsigned int *)(obj + 0xc) < (unsigned int)*(unsigned int *)(self + 0x30)) result = 1;
        break;
    case 6:
        if (fn_801A2698(a, (unsigned char)*(unsigned int *)(self + 0x30), 0) != 0) result = 1;
        break;
    case 7:
        if (fn_801A2698(a, (unsigned char)*(unsigned int *)(self + 0x30), 1) != 0) result = 1;
        break;
    case 8:
        if (fn_801A2698(a, (unsigned char)*(unsigned int *)(self + 0x30), 2) != 0) result = 1;
        break;
    case 9:
        if ((unsigned int)(*(unsigned int *)(self + 0x30) + 1) != 0xffff) {
            fn_8005FE94(0);
            if (fn_8016D254(fn_80191278(), *(unsigned int *)(self + 0x34)) == 0)
                result = 1;
        } else {
            result = 1;
        }
        break;
    case 10:
        result = 1;
        break;
    case 11:
        result = 1;
        break;
    default:
        OSReport(lbl_8047027B + 0x247, lbl_8047027B + 0x218, 0x4fa, lbl_804A4DF2);
        break;
    }
    return result;
}
