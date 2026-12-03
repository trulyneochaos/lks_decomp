// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80559FB4;
extern float lbl_80559FB8;
extern int fn_80099334(void);
extern int fn_800994B4(void);
extern void fn_802D2824(void *);
extern void fn_802D2AA4(void *);
void fn_800ED984(char *self)
{
    int result;
    char *p;
    float v;
    int r29;

    fn_80099334();
    *(int *)(self + 0) = fn_800994B4();
    fn_80099334();
    p = *(char **)(result + 4);
    v = *(float *)(p + 0);
    r29 = 0;
    if (lbl_80559FB4 < v && v < lbl_80559FB8) {
        r29 = 1;
    }
    *(char *)(self + 4) = r29;
    *(float *)(self + 8) = v;
    fn_802D2824(self + 0x3750);
    fn_802D2AA4(self + 0x3750);
    *(char *)(self + 0x22a3) = 1;
    *(char *)(self + 0x22a4) = 1;
    *(char *)(self + 0x22a5) = 1;
    *(char *)(self + 0x22a6) = 1;
    *(char *)(self + 0x22a7) = 1;
}
