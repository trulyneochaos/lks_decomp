// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
struct In8007 { int pad[3]; int v; };
struct Out8007 { struct In8007 *in; };
int fn_8007E194(struct Out8007 *p)
{
    (void)((p->in != 0) || (fn_8045BE3C(lbl_8049719D, 0x38, lbl_8049717D), 0));
    return p->in ? p->in->v : 0;
}
