// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8005FE94(int);
extern int fn_801917E0(void *, int);
int fn_8019E2DC(void)
{
    int n = 0;

    if (fn_801917E0(fn_8005FE94(0), 0x320) == 0) {
        n = 1;
    }
    if (fn_801917E0(fn_8005FE94(0), 0x322) == 0) {
        n++;
    }
    if (fn_801917E0(fn_8005FE94(0), 0x323) == 0) {
        n++;
    }
    if (fn_801917E0(fn_8005FE94(0), 0x321) == 0) {
        n++;
    }
    if (n == 0) {
        return 0;
    }
    return 1;
}
