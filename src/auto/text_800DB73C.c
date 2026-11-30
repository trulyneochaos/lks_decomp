#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800908EC(void *, void *, int);
extern void fn_80108FEC(void *, char *, void *);
extern int sprintf(char *, const char *, ...);
extern char lbl_80464944[];
void fn_800DB73C(char *self, void *arg2, void *arg3)
{
    struct {
        unsigned char b[2];
        char str[0x4e];
    } buf;
    fn_800908EC(arg2, buf.b, 2);
    sprintf(buf.str, lbl_80464944 + 0xc9, buf.b[1], buf.b[0]);
    fn_80108FEC(self + 0x20, buf.str, arg3);
}
