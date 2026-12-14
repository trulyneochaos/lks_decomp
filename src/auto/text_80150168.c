// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80557800;
extern int fn_8014E8E0(void *, short);
extern char *fn_8014D178(void *);
extern unsigned short lbl_80467828[9];
extern unsigned short lbl_8055A9C8;
extern unsigned short lbl_8055A9CA;
extern char lbl_804678E4[];
extern char *strcpy(char *, const char *);
int fn_80150168(char *arg, char *out)
{
    char *self = *(char **)(arg + 4);
    int v = (*(int (**)(void *))(*(char **)self + 0x28))(self);
    char *item = (char *)fn_8014E8E0(lbl_80557800, (short)v);
    unsigned short tbl[9];
    unsigned short tbl2[2];
    int i;

    fn_8014D178(item);
    for (i = 0; i < 9; i++) {
        tbl[i] = lbl_80467828[i];
    }
    for (i = 0; i < 18; i++) {
        if (tbl[i] == v) {
            strcpy(out, lbl_804678E4 + 5);
            return 1;
        }
    }
    tbl2[0] = lbl_8055A9C8;
    tbl2[1] = lbl_8055A9CA;
    for (i = 0; i < 2; i++) {
        if (tbl2[i] == v) {
            strcpy(out, lbl_804678E4 + 0xb);
            return 2;
        }
    }
    strcpy(out, lbl_804678E4 + 0x15);
    return 0;
}
