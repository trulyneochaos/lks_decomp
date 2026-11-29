// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8033FF20(void *);
extern char lbl_804AD4D8[];
int *fn_802E3698(int *p)
{
    fn_8033FF20(p);
    p[2] = 0;
    *p = (int)lbl_804AD4D8;
    p[4] = 0;
    p[3] = 0;
    *(unsigned char *)(p + 5) = 0;
    return p;
}
