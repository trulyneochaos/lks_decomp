// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A7D78[];
extern int fn_80246830(int);
extern void fn_80246864(void);
extern void __construct_array(void *, void *, void *, int, int);
void *fn_802467D8(void *p)
{
    *(char **)p = lbl_804A7D78;
    __construct_array((char *)p + 4, (void *)fn_80246830, (void *)fn_80246864, 0x70, 8);
    return p;
}
