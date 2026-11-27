// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AFEE8[];
extern void fn_801C41A4(void *);
void *fn_80340044(void *p)
{
    *(void **)((char *)p + 4) = 0;
    *(void **)p = lbl_804AFEE8;
    fn_801C41A4((char *)p + 8);
    return p;
}
