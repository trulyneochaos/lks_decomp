// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_804A7D04[];
extern char lbl_804A7CDC[];
void *fn_80331740(void *p, unsigned int v)
{
    *(unsigned int *)p = v;
    (void)((((v & 3) == 0)) || (Panic__Q24nw4r2dbFPCciPCce(lbl_804A7D04, 0x27, lbl_804A7CDC), 0));
    return p;
}
