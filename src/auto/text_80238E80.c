// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern void fn_8008D7CC(unsigned int index, int flag, char *object);
extern int fn_802B7A70(void);
extern int fn_802B7AC0(void);
extern int fn_8005FE94(int);
extern void fn_80181F4C(int, int, int);
extern char lbl_80477404[];
extern char lbl_804A78D0[];
void fn_80238E80(char *obj, unsigned int no, int flag)
{
    int a;
    int b;
    int c;
    unsigned int idx;

    if (no >= 0x80) {
        OSReport(lbl_80477404 + 0x6a, lbl_80477404 + 0x56, 0xf8, lbl_804A78D0, no, 0x80);
        return;
    }
    fn_8008D7CC(no, flag, obj + 0x56);
    a = fn_802B7A70();
    b = fn_802B7AC0();
    OSReport(lbl_80477404 + 0xb2, lbl_80477404 + 0x56, lbl_804A78D0, a, b);
    idx = no + 0x81;
    if ((int)idx >= 0x82 && (int)idx <= 0x9e) {
        c = fn_8005FE94(0);
        fn_80181F4C(c + 0x32030, idx, 1);
    }
    if ((unsigned int)a == (unsigned int)(b - 1)) {
        c = fn_8005FE94(0);
        fn_80181F4C(c + 0x32030, 0x1da, 1);
    }
}
