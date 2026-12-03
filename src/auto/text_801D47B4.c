// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800AEE70(void);
extern int fn_800B3E78(int, int);
extern char fn_8011360C(void);
int fn_801D47B4(int *p, int mode)
{
    int cnt;
    int i;
    int ok;
    if (mode != 1) {
        return 0;
    }
    cnt = 0;
    i = 0;
    do {
        if (fn_800B3E78(fn_800AEE70(), i) != 0 && fn_8011360C() == 0) {
            cnt++;
        }
        i++;
    } while (i < 0x5f);
    ok = 0;
    if (p[0] == 3 && p[1] != 0) {
        ok = 1;
    }
    if (ok) {
        if (((int *)p[1])[0] == 0) {
            ((int *)p[1])[1] = cnt;
        }
    }
    return 1;
}
