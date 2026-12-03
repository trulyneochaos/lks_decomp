// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern char lbl_80471B9D[];
extern char lbl_804A5940[];

extern void OSReport(const char *, ...);
extern void fn_800721F4(int, int, int);
extern void fn_800F1E5C(void *, int, void *);
int fn_801BE81C(void *a, void *b, int c, int d)
{
    int r = (*(int (**)(void *, int))(*(char **)((char *)b + 0x20) + 0xc))(b, d);
    if (r != 0) {
        fn_800721F4(r, c, d);
        fn_800F1E5C((char *)a + 0xf804, r, b);
    } else {
        OSReport((const char *)0x80471B9D + 0x62f, (const char *)0x804A5940);
    }
    OSReport((const char *)0x80471B9D + 0x663, (const char *)0x804A5940);
    return 1;
}
