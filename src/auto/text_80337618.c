// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_804AFB98[];
extern char lbl_804AFB72[];
unsigned int *fn_80337618(unsigned int *buf, unsigned int v)
{
    *buf = v;
    (void)(((v & 3) == 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_804AFB98, 0xd3, lbl_804AFB72), 0));
    return buf;
}
