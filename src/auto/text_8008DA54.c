// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498F3C[];
void fn_8008DADC(void *);
void **fn_8008DA54(void **p)
{
    p[2] = 0;
    p[1] = 0;
    p[0] = lbl_80498F3C;
    fn_8008DADC(p);
    return p;
}
