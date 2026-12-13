// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AEA60[];
extern char lbl_804AEA40[];
extern char lbl_805550C8;
extern char lbl_80556D58;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned int *fn_80338990(unsigned int *p, unsigned int value);
unsigned int fn_80339068(unsigned int *self)
{
    unsigned int tmp;

    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AEA60, 0x3a, lbl_804AEA40, &lbl_805550C8, &lbl_80556D58);
    return *fn_80338990(&tmp, self[0] + 0x24);
}
