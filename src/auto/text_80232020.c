// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;
extern int fn_8020A294(const void *, const void *);
extern int fn_803C9838(void *, int, unsigned short, int, void *);
void fn_80232020(char *p, short v)
{
    short buf = v;
    *(int *)(p + 4) = fn_803C9838(&buf, *(int *)(lbl_80557A30 + 0x154),
                                *(unsigned short *)(lbl_80557A30 + 0x152), 8, fn_8020A294);
}
