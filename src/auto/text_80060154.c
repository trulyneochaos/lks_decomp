// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_805575A0;
static int lbl_805575A4;
extern char lbl_8045CD24[];
extern char lbl_804973C0[];
extern void fn_80060914(char *);
extern char *strcpy(char *, const char *);
extern char *fn_80207C74(void);
extern void fn_80208E68(char *, int);
extern char *fn_80208EE0(char *, int);
extern void fn_80231C3C(int *, int);
extern int fn_80231CD8(int *);
extern unsigned short fn_80231CE4(char *);
extern unsigned short fn_80230F14(void);
extern void fn_80181F4C(char *, int, int);
extern void fn_8016C398(char *);
int fn_80231CD8X(int *);
#ifdef __MWERKS__
int lbl_805575A4;
#else

#endif
void fn_80060154(char *self)
{
    int idx[4];
    char *tab;
    char *m;
    char *s;
    int i;
    unsigned short v;

    s = self;
    fn_80060914(self + 0x60);
    strcpy(self + 0x10, (char *)lbl_805575A4);
    strcpy(self + 0x30, lbl_8045CD24);
    m = fn_80207C74();
    if (m != 0) {
        fn_80208E68(m, 0x200);
        if (fn_80208EE0(m, 0x100) != 0) {
            strcpy(s + 0x30, fn_80208EE0(m, 0x100));
        }
    }
    tab = s + 0x32030;
    idx[0] = (int)lbl_804973C0;
    idx[1] = 0;
    i = 0;
    while ((unsigned short)i < fn_80230F14()) {
        fn_80231C3C(idx, i);
        if (idx[1] == 0)
            continue;
        v = fn_80231CD8(idx);
        if (v == 0xffff)
            continue;
        fn_80181F4C(tab, fn_80231CD8(idx), fn_80231CE4((char *)idx));
        i++;
    }
    for (i = 0x430; i <= 0x461; i++)
        fn_80181F4C(tab, i, 1);
    fn_80181F4C(tab, 0x12, 1);
    fn_8016C398((char *)lbl_805575A0);
}
