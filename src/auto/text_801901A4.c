// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *fmt, ...);
extern void fn_800F74D8(void *p);
extern int fn_80158654(void);
extern void fn_8015A194(int a, int b);
extern char *fn_80059AB4(void);
extern void fn_80090738(void *p, int v);
extern void fn_802C7B48(void *p, unsigned char v);
extern char *fn_800611C0(void);
extern void fn_8023976C(void);
extern void fn_80239A34(void);
extern char lbl_8046E180[];
extern char lbl_804A47A8[];
void fn_801901A4(unsigned char *self)
{
    int h;
    char *o;

    *(int *)(self + 8) = 0;
    fn_800F74D8(self + 0x10);
    self[0x1450] = 0;
    *(int *)(self + 0x1440) = 0;
    *(int *)(self + 0x1444) = 0;
    *(int *)(self + 0x1448) = 0;
    *(int *)(self + 0x144c) = 0;
    fn_8015A194(fn_80158654(), 0);
    h = (int)fn_80059AB4();
    fn_80090738((void *)(h + 0x164c), 1);
    fn_80090738((void *)(h + 0x1684), 1);
    o = fn_80059AB4();
    fn_802C7B48(o + 0x28f8, self[0x1451]);
    o = fn_800611C0();
    o[0xa4] = 0;
    fn_8023976C();
    fn_80239A34();
    OSReport(lbl_8046E180 + 0xb, lbl_804A47A8);
}
