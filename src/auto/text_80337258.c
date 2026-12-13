// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_804AE880[];
extern char lbl_804AE858[];
unsigned int *fn_80337258(unsigned int *p, unsigned int v)
{
    *p = v;
    (void)(((v & 3) == 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_804AE880, 0x62, lbl_804AE858), 0));
    return p;
}
