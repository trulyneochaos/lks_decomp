// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_8049BDE8[];
extern char lbl_8049BDC0[];
void *fn_80330A90(void *p, unsigned int v)
{
    *(unsigned int *)p = v;
    (void)((((v & 0x1f) == 0)) || (Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDE8, 0x2a, lbl_8049BDC0), 0));
    return p;
}
