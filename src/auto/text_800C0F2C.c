// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const double lbl_805595C0;
extern const float lbl_80559488;
extern int fn_80059AB4(void);
extern void *fn_80095E60(void);
extern void fn_80059268(void *, float);
extern void *fn_8004CCE0(float *p, float a, float b, float c);
extern void fn_80058E50(void *, const float *);
extern void fn_80058EB0(void *, const float *);
extern void fn_80059070(void *, const float *);
extern void fn_8005921C(void *, float);
void fn_800C0F2C(int unused, char *self)
{
    int v[3];
    int w[3];
    int p[3];
    void *o;

    fn_80059AB4();
    o = fn_80095E60();
    fn_80059268(o, (float)(unsigned int)*(unsigned short *)(self + 0x26) - lbl_805595C0);
    fn_8004CCE0((float *)v, lbl_80559488, lbl_80559488, lbl_80559488);
    w[0] = *(int *)(self + 8);
    w[1] = *(int *)(self + 0xc);
    w[2] = *(int *)(self + 0x10);
    fn_80058E50(o, (float *)w);
    p[0] = v[0];
    p[1] = v[1];
    p[2] = v[2];
    fn_80058EB0(o, (float *)p);
    w[0] = *(int *)(self + 0x14);
    w[1] = *(int *)(self + 0x18);
    w[2] = *(int *)(self + 0x1c);
    fn_80059070(o, (float *)w);
    fn_8005921C(o, *(float *)(self + 0x20));
}
