// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_804AF4C6[];
extern char lbl_804AF4A0[];
void *fn_8032D984(void *p, unsigned int v)
{
    *(unsigned int *)p = v;
    (void)((((v & 3) == 0)) || (Panic__Q24nw4r2dbFPCciPCce(lbl_804AF4C6, 0x7d, lbl_804AF4A0), 0));
    return p;
}
