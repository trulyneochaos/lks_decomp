// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804985F4[];
void fn_80372528(void *, int);
void fn_80372550(void *, void *);
void fn_80084128(char *p)
{
    struct { void *vt; char buf[12]; } s;
    s.vt = lbl_804985F4;
    fn_80372528(s.buf, 0);
    fn_80372550(p + 4, s.buf);
}
