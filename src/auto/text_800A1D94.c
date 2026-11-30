// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80499804[];
extern void fn_800A1E68(void *);
extern void fn_803C5434(void *, void *, void *, int, int);
extern void fn_800A0B8C(void);
extern void fn_800A0BF0(void);
void *fn_800A1D94(void *p)
{
    *(void **)p = lbl_80499804;
    fn_800A1E68((char *)p + 0x1c);
    fn_803C5434((char *)p + 0x30, (void *)fn_800A0B8C, (void *)fn_800A0BF0, 0x28, 2);
    return p;
}
