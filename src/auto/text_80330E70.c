// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049BD80[];
extern char lbl_8049BD58[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int *fn_80330E70(int *p, unsigned int v)
{
    *p = v;
    (void)(((v & 0x1f) == 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_8049BD80, 0x26, lbl_8049BD58), 0));
    return p;
}
