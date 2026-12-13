// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AD364[];
extern void fn_802D8FB8(void **);
extern void *fn_802D8FC8(void *, int);
extern void __construct_array(void *, void *, void *, int, int);
void *fn_802D8F60(void *p)
{
    *(char **)p = lbl_804AD364;
    __construct_array((char *)p + 0x14, (void *)fn_802D8FB8, (void *)fn_802D8FC8, 0x3c, 3);
    return p;
}
