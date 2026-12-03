// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800D40A8(void);
extern int fn_800D40E8(void *);
extern char *fn_8005843C(int, int);
extern int fn_8007F5C0(void *, void *, int);
extern void fn_80084174(void *, float *);
extern int fn_80083FF0(void *);
extern void fn_8009EF80(void *, float, float);
extern int fn_8036D360(void *, int, void *, int);
extern int fn_80099DC0(void);
extern int lbl_80557568;
void fn_800D415C(char *self)
{
    int o;
    float tmp[3];
    float v[2];
    int h;

    if (fn_800D40A8() == 0 || fn_800D40E8(self) == 0) {
        goto fail;
    }
    o = (int)fn_8005843C(lbl_80557568, *(int *)(self + 0x20));
    fn_8007F5C0((void *)(o + 0xc), tmp, *(int *)(self + 0x28));
    fn_80084174(self + 0x30, tmp);
    h = fn_80083FF0(self + 0x30);
    fn_8009EF80(v, *(float *)(self + 0x2c), *(float *)(self + 0x2c));
    fn_8036D360((void *)h, (int)&fn_80099DC0, v, 0);
    return;
fail:
    self[0x18] = 3;
}
