// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_805550B8;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
char *fn_8007C114(const int *self)
{
    char *base;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_805550B8);
    base = (char *)self[0];
    if (*(int *)(base + 0x48) != 0)
        return base + *(int *)(base + 0x48);
    return 0;
}
