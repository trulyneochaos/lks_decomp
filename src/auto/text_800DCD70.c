// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80059AB4(void);
extern void *fn_80095E60(void);
extern int fn_80058E8C(void *, void *);
extern float PSVECSquareDistance(float *, float *);
extern void fn_80247AD8(void *);
extern float lbl_80559D2C;
extern float lbl_80559D30;
unsigned char fn_800DCD70(char *self)
{
    float buf[4];
    float lim;
    unsigned int inside;
    fn_80059AB4();
    fn_80058E8C(fn_80095E60(), buf);
    {
        float d = PSVECSquareDistance(buf, (float *)(self + 0x3c));
        lim = lbl_80559D2C;
        if (*(unsigned char *)(self + 0x50) == 0) lim = lbl_80559D30;
        inside = d < lim * lim;
    }
    if (inside == 0 && inside != *(unsigned char *)(self + 0x50)) {
        fn_80247AD8(self + 0x28);
        if (*(int *)(self + 0x38) == 0) *(unsigned char *)(self + 0x18) = 2;
        else *(unsigned char *)(self + 0x18) = 0;
    }
    *(unsigned char *)(self + 0x50) = inside;
    return inside;
}
