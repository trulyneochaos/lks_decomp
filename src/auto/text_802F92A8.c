// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80498544[];
extern char lbl_8049851E[];
void *fn_802F92A8(void *self, unsigned int v)
{
    *(unsigned int *)self = v;
    (void)((!((unsigned int)v & 0x3)) || (Panic__Q24nw4r2dbFPCciPCce(lbl_80498544, 0x54, lbl_8049851E), 0));
    return self;
}
