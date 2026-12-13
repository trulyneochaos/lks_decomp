// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern char lbl_8049A724[];
void *fn_800C4F04(void **p)
{
    fn_80090740(p);
    ((unsigned char *)p)[0x19] = 1;
    *p = lbl_8049A724;
    return p;
}
