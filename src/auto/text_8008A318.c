// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498D90[];
void __construct_array(void *dest, void *a, void *b, int c, int d);
void fn_8008A370(void);
void fn_8008A3A0(void);
void *fn_8008A318(void *p)
{
    *(char **)p = lbl_80498D90;
    __construct_array((char *)p + 8, (void *)fn_8008A370, (void *)fn_8008A3A0, 0x38, 4);
    return p;
}
