// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498398[];
extern char lbl_80498372[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int *fn_80337D4C(int *p, unsigned int v)
{
    *p = v;
    (void)(((v & 3) == 0) || (Panic__Q24nw4r2dbFPCciPCce(lbl_80498398, 0x3a, lbl_80498372), 0));
    return p;
}
