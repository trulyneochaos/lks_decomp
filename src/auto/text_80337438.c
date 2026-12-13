// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_804AE7E0[];
extern char lbl_804AE7B8[];
void *fn_80337438(void *self, unsigned int v)
{
    *(unsigned int *)self = v;
    (void)((!((unsigned int)v & 0x3)) || (Panic__Q24nw4r2dbFPCciPCce(lbl_804AE7E0, 0x9a, lbl_804AE7B8), 0));
    return self;
}
