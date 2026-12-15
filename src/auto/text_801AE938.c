// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

extern char *lbl_805578E0;
extern const float lbl_8055B810;
extern const double lbl_8055B818;
extern int lbl_805578D8;
extern unsigned char lbl_805578F0;
extern char lbl_80471328[];
extern float lbl_804712D0[];
extern float lbl_804712DC[];
extern void fn_801B34D8(char *self, int a);
extern void fn_801B370C(char *self, int k, float a, float b, float c);
extern void fn_801B3838(char *self, int type, unsigned int value);
extern void fn_801B3650(char *self, float x, float y);
extern void fn_801B3AE0(char *self, int a, char *b, int c, float f);
extern void fn_801B40CC(char *self);
extern void *fn_8008A6C4(void);
extern int fn_8008A894(void);
extern void fn_8008A864(int a);
extern void fn_8008A870(int a);
extern void OSReport(char *fmt, ...);
void fn_801AE938(int a, int b, int c)
{
    char *manager;
    char *entry;
    int v;
    void *h;

    manager = lbl_805578E0;
    entry = manager + 0x1c;
    fn_8008A6C4();
    fn_801B34D8(entry, fn_8008A894());
    fn_801B370C(entry, 8, lbl_804712D0[a / 4], lbl_804712DC[b / 4], lbl_8055B810);
    fn_801B3838(entry, 8, 0xff);
    v = a;
    fn_801B3650(entry, lbl_8055B810, (float)v);
    fn_801B3AE0(manager, 2, entry, 1, (float)v);
    if ((unsigned char)lbl_805578F0 != 0) {
        if (lbl_805578F0 & 1) {
            h = fn_8008A6C4();
            fn_8008A864(1);
            OSReport(lbl_80471328);
        } else {
            h = fn_8008A6C4();
            fn_8008A864(0);
            OSReport(lbl_80471328 + 8);
        }
        if (lbl_805578F0 & 2) {
            h = fn_8008A6C4();
            fn_8008A870(1);
            OSReport(lbl_80471328 + 0x11);
        } else {
            h = fn_8008A6C4();
            fn_8008A870(0);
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
    fn_8008A864(0);
    OSReport(lbl_80471328 + 0x22, lbl_805578F0);
    fn_801B40CC(manager);
    lbl_805578D8 = 0xc;
}
