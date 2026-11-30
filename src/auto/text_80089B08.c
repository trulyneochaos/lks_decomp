// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80311080(char *);
extern void fn_80311150(char *);
extern void fn_80311294(char *);
extern void fn_80311324(char *);
void fn_80089B08(char *p, unsigned flags) {
    if (flags & 1) fn_80311080(p + 0x20);
    if (flags & 2) fn_80311150(p + 0x20);
    if (flags & 4) fn_80311294(p + 0x20);
    if (flags & 8) fn_80311324(p + 0x20);
}
