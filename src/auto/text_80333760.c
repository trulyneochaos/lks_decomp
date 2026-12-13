// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804981E9[];
extern char lbl_804981C2[];
void fn_802F35B4(int v, int arg, int mode);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
int fn_80333760(int *p, int v)
{
    fn_802F35B4(v, *p, 0xa0);
    if ((v & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804981E9, 0x201, lbl_804981C2);
    return v;
}
