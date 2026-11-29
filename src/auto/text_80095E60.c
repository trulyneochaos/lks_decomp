// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80064CF8(char *);
extern void fn_80095E38(char *, int);
void fn_80095E60(char *p) {
    fn_80095E38(p, fn_80064CF8(p + 0x1fbc));
}
