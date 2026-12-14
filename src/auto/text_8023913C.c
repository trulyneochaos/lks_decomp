// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern void fn_8008D7CC(unsigned int index, int flag, char *object);
extern int fn_802B78C0(void);
extern int fn_802B7910(void);
extern int fn_8005FE94(int);
extern void fn_80181F4C(int, int, int);
extern char lbl_80477404[];
extern char lbl_804A7910[];
void fn_8023913C(char *obj, unsigned int no, int flag)
{
    int a;
    int b;
    int c;

    if (no >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0x13b, lbl_804A7910, no, 0x80);
        return;
    }
    fn_8008D7CC(no, flag, obj + 0x76);
    a = fn_802B78C0();
    b = fn_802B7910();
    OSReport(lbl_80477404 + 0xb2, lbl_80477404 + 0x56, lbl_804A7910, a, b);
    if ((unsigned int)a == (unsigned int)(b - 1)) {
        c = fn_8005FE94(0);
        fn_80181F4C(c + 0x32030, 0x1db, 1);
    }
}
