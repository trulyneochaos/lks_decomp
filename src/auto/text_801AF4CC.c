// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_805578DE;
extern char *lbl_805578E0;
extern int lbl_805578D8;
extern unsigned char lbl_805578F0;
extern int lbl_805578E4;
extern char lbl_80471328[];
extern const float lbl_8055B810;
extern const double lbl_8055B818;
extern void *fn_80059AB4(void);
extern void *fn_8005DFDC(void *, char *);
extern void *fn_8008A6C4(void);
extern void fn_801B2FE8(char *self);
extern void fn_801B3650(char *self, float x, float y);
extern void fn_801B3AE0(char *self, int a, char *b, int c, float f);
extern void fn_8008A864(void *, unsigned char);
extern void fn_8008A870(void *, unsigned char);
extern void OSReport(char *fmt, ...);
void fn_801AF4CC(int id)
{
    char *manager;
    char *entry;
    void *h;
    void *p;
    unsigned long (*vt)(void *, unsigned long);

    if (lbl_805578DE) {
        return;
    }
    p = fn_8005DFDC(fn_80059AB4(), lbl_80471328 + 0x3d);
    vt = (unsigned long (*)(void *, unsigned long))((void **)*(void **)((char *)p + 0x20))[3];
    lbl_805578E4 = (int)vt(p, 0x10);
    manager = lbl_805578E0;
    entry = manager + 0x1c;
    fn_801B2FE8(entry);
    fn_801B3650(entry, lbl_8055B810, (float)id);
    fn_801B3AE0(manager, 2, entry, 1, (float)id);
    if ((unsigned char)(lbl_805578F0 != 0)) {
        if (lbl_805578F0 & 1) {
            h = fn_8008A6C4();
            fn_8008A864(h, 1);
            OSReport(lbl_80471328);
        } else {
            h = fn_8008A6C4();
            fn_8008A864(h, 0);
            OSReport(lbl_80471328 + 8);
        }
        if (lbl_805578F0 & 2) {
            h = fn_8008A6C4();
            fn_8008A870(h, 1);
            OSReport(lbl_80471328 + 0x11);
        } else {
            h = fn_8008A6C4();
            fn_8008A870(h, 0);
            OSReport(lbl_80471328 + 0x19);
        }
    }
    lbl_805578F0 = 0x80;
    h = fn_8008A6C4();
    if (*(unsigned char *)h != 0) {
        lbl_805578F0 |= 1;
    }
    h = fn_8008A6C4();
    if (*(unsigned char *)((char *)h + 1) != 0) {
        lbl_805578F0 |= 2;
    }
    h = fn_8008A6C4();
    fn_8008A864(h, 0);
    OSReport(lbl_80471328 + 0x22, lbl_805578F0);
    lbl_805578D8 = 0x14;
    lbl_805578DE = 1;
}
