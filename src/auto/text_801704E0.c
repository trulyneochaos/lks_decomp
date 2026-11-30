// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
extern u8 lbl_804DE6B8[];
extern void fn_80059E4C(void);
extern void *fn_80095E60(void);
extern void fn_80058FAC(void *, void *);
extern void fn_80058E94(void *, void *);
extern void fn_800591A4(void *, void *);
extern void fn_8018354C(void *, void *);
extern void fn_80183674(void *, void *);
int fn_801704E0(void)
{
    u8 a[0xc], b[0xc], c[0xc];
    void *p;

    fn_80059E4C();
    p = fn_80095E60();
    fn_80058FAC(p, a);
    fn_80058E94(p, b);
    fn_800591A4(p, c);
    fn_8018354C(lbl_804DE6B8, a);
    fn_80183674(lbl_804DE6B8, b);
    return 1;
}
