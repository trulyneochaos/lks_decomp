// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern int fn_8016FEB0(void *);
extern int fn_80158654(void);
extern void fn_8015A5E8(int);
extern void fn_8015CD04(char *, int);
extern char lbl_80471391[];
extern char lbl_804A52A5[];
int fn_801B1330(void *self, int a)
{
    int id;
    OSReport(lbl_80471391 + 0x27, lbl_804A52A5);
    if (a != 1) {
        return 0;
    }
    id = fn_8016FEB0(self);
    switch (id) {
    case 0:
        fn_80158654();
        fn_8015A5E8(1);
        fn_80158654();
        fn_8015CD04(self, 0);
        break;
    case 1:
        fn_80158654();
        fn_8015A5E8(1);
        fn_80158654();
        fn_8015CD04(self, 1);
        break;
    case 2:
        fn_80158654();
        fn_8015A5E8(1);
        fn_80158654();
        fn_8015CD04(self, 2);
        break;
    case 3:
        fn_80158654();
        fn_8015A5E8(1);
        fn_80158654();
        fn_8015CD04(self, 4);
        break;
    case 4:
        fn_80158654();
        fn_8015A5E8(1);
        fn_80158654();
        fn_8015CD04(self, 3);
        break;
    case 5:
        fn_80158654();
        fn_8015A5E8(1);
        fn_80158654();
        fn_8015CD04(self, 6);
        break;
    case 6:
        fn_80158654();
        fn_8015A5E8(1);
        fn_80158654();
        fn_8015CD04(self, 5);
        break;
    case 7:
        fn_80158654();
        fn_8015A5E8(1);
        fn_80158654();
        fn_8015CD04(self, 7);
        break;
    }
    return 1;
}
