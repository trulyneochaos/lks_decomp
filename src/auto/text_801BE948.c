// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int sprintf(char *, const char *, ...);
extern char lbl_80472258[];
extern int lbl_80555ED0;
extern char lbl_804D6FBC[];
void fn_8006E390(char *, int);
int fn_8006E404(char *, char *);
int fn_801BE948(char *self, int a)
{
    int r;

    sprintf(self + 0x3f8, lbl_80472258, lbl_80555ED0, a);
    fn_8006E390(lbl_804D6FBC, 1);
    r = fn_8006E404(lbl_804D6FBC, self + 0x3f8);
    fn_8006E390(lbl_804D6FBC, 0);
    return r;
}
