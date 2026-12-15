// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80479AC8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void *fn_802734AC(void **p)
{
    if (p[1] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80479AC8, 0xf5, lbl_80479AC8 + 0x27);
    return p[1];
}
