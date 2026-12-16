// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_805578E0;
extern unsigned char lbl_805578F0;
extern int lbl_805578D8;
extern char lbl_80471328[];
extern char lbl_804D846C[];
extern float lbl_8055B810;
extern unsigned short fn_800721DC(void *);
extern unsigned short fn_800721E4(void *);
extern void fn_801B2FE8(char *);
extern void fn_801B36C0(char *, int, float, float);
extern void fn_801B3760(char *, int, int, int, int, int);
extern void fn_801B3650(char *, float, float);
extern void fn_801B3AE0(char *, int, char *, int, float);
extern void fn_801B40D8(char *);
extern void *fn_8008A6C4(void);
extern void fn_8008A864(void *, int);
extern void fn_8008A870(void *, int);
extern void OSReport(char *, ...);
extern float lbl_8055B810, lbl_8055B828, lbl_8055B82C, lbl_8055B830;
extern double lbl_8055B818, lbl_8055B838;
void fn_801AE678(int a, int b, int c)
{
    char *manager;
    char *entry;
    unsigned int m;
    float f31;
    float f30;
    float va[3];
    float vb[3];
    void *h;
    unsigned char flag;

    manager = lbl_805578E0;
    entry = manager + 0x1c;
    m = fn_800721DC(lbl_804D846C);
    f31 = (float)m;
    m = fn_800721E4(lbl_804D846C);
    f30 = (float)m;
    va[0] = lbl_8055B828 * f31;
    va[1] = lbl_8055B82C * f31;
    va[2] = lbl_8055B830 * f31;
    vb[0] = lbl_8055B828 * f30;
    vb[1] = lbl_8055B82C * f30;
    vb[2] = lbl_8055B830 * f30;
    fn_801B2FE8(entry);
    fn_801B36C0(entry, 7, lbl_8055B828 * f31, lbl_8055B828 * f30);
    fn_801B3760(entry, 7, 0, 0, 0, 0xff);
    fn_801B36C0(entry, 8, va[b], vb[c]);
    fn_801B3760(entry, 8, 0, 0, 0, 0xff);
    fn_801B3650(entry, lbl_8055B810, (float)a);
    fn_801B3AE0(manager, 2, entry, 1, (float)a);
    if ((lbl_805578F0 >> 24) != 0) {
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
    fn_801B40D8(manager);
    lbl_805578D8 = 0xa;
}
