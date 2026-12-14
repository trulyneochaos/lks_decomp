// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern int fn_8016FEB0(void *);
extern int fn_80158654(void);
extern void fn_8015A5E8(int x, int y);
extern void fn_8015CD04(char *, int);
extern char lbl_80471391[];
extern char lbl_804A52A5[];
int fn_801B1330(void *self, int a)
{
    int i = 1;
    void *t;
    OSReport(lbl_80471391 + 0x27, lbl_804A52A5);
    if (a != 1) {
        return 0;
    }
    t = self;
    switch (fn_8016FEB0(t)) {
    case 0:
        fn_8015A5E8(fn_80158654(), i);
        fn_8015CD04((char *)fn_80158654(), 0);
        break;
    case 1:
        fn_8015A5E8(fn_80158654(), i);
        fn_8015CD04((char *)fn_80158654(), 1);
        break;
    case 2:
        fn_8015A5E8(fn_80158654(), i);
        fn_8015CD04((char *)fn_80158654(), 2);
        break;
    case 3:
        fn_8015A5E8(fn_80158654(), i);
        fn_8015CD04((char *)fn_80158654(), 4);
        break;
    case 4:
        fn_8015A5E8(fn_80158654(), i);
        fn_8015CD04((char *)fn_80158654(), 3);
        break;
    case 5:
        fn_8015A5E8(fn_80158654(), i);
        fn_8015CD04((char *)fn_80158654(), 6);
        break;
    case 6:
        fn_8015A5E8(fn_80158654(), i);
        fn_8015CD04((char *)fn_80158654(), 5);
        break;
    case 7:
        fn_8015A5E8(fn_80158654(), i);
        fn_8015CD04((char *)fn_80158654(), 7);
        break;
    }
    return 1;
}
