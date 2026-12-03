// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047EB58[];
extern void fn_8029787C(void);
extern void fn_80298344(void);
extern void fn_80298014(void);
extern void fn_8045BE3C(const char *, int, const char *, ...);

int fn_80298674(char *self)
{
    while (*(unsigned char *)(self + 0x31c) == 0) {
        fn_8029787C();
        fn_80298344();
        if (*(unsigned char *)(self + 0x31c) != 0) break;
        fn_8029787C();
        fn_80298014();
        if (**(int **)(self + 0x318) != -0x21524542) {
            fn_8045BE3C(lbl_8047EB58, 0xa0, lbl_8047EB58 + 0x9c);
        }
    }
    return 0;
}
