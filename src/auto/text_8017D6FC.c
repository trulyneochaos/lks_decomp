// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055AF60;
int fn_801722A4(void);
void *fn_8004CCE0(void *, float, float, float);
void *fn_8018507C(void);
void *fn_80185AB4(void *, int);
void fn_80184F88(void *, void *);
void fn_80181410(void *, void *);
int fn_8017D6FC(char *p, int mode)
{
    char tmp[12];
    int k;
    void *r;
    if (mode != 4) return 0;
    k = fn_801722A4();
    fn_8004CCE0(tmp, lbl_8055AF60, lbl_8055AF60, lbl_8055AF60);
    r = fn_80185AB4(fn_8018507C(), k);
    if (r != 0) fn_80184F88(r, tmp);
    fn_80181410(p + 8, tmp);
    return 1;
}
