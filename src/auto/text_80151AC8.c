// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on

extern char lbl_804678A4[];
extern char *strcpy(char *, const char *);

struct Tbl7 {
    char *p[7];
};

extern char lbl_8055A9FC[];
extern char lbl_8046784C[];
extern char lbl_8046785F[];
extern char lbl_80467870[];
extern char lbl_8046787B[];
extern char lbl_80467886[];
extern char lbl_80467895[];
extern char *strcpy(char *, const char *);
void fn_80151AC8(void *unused, int index, char *dst)
{
    struct Tbl7 tbl = *(struct Tbl7 *)lbl_804678A4;
    if (index >= 7) {
        index = 0;
    }
    strcpy(dst, tbl.p[index]);
}
