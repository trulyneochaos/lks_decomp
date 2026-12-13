// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AFB2B[];
extern char lbl_804AFB05[];
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
unsigned int *fn_803377F8(unsigned int *p, unsigned int v)
{
    *p = v;
    if ((v & 3) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFB2B, 0x10e, lbl_804AFB05);
    }
    return p;
}
