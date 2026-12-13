// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802F35B4(unsigned int, unsigned int, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804AE768[];
extern char lbl_804AE740[];
unsigned int fn_80333700(unsigned int *param_1, unsigned int param_2)
{
    fn_802F35B4(param_2, *param_1, 0x40);
    if ((param_2 & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AE768, 0x19d, lbl_804AE740);
    return param_2;
}
