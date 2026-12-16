// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804770E2[];
extern int strcpy(char *dst, const char *src);
extern char *fn_80167494(char *str, const char *sub);
extern int sprintf(char *, const char *, ...);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
char *fn_802387B0(char *out, int a, char *b)
{
    char buf[0x218];
    char *p;

    strcpy(buf, out);
    p = fn_80167494(buf, lbl_804770E2 + 0x1e9);
    if (p != 0) {
        *p = 0;
        sprintf(out, lbl_804770E2 + 0x1ef, buf, b, p + 5);
    }
    return out;
}
