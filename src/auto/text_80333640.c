// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_80497FB0[];
extern const char lbl_80497F88[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void fn_802F35B4(unsigned int, unsigned int, int);
unsigned int fn_80333640(unsigned int *param_1, unsigned int param_2)
{
    fn_802F35B4(param_2, *param_1, 0x20);
    if ((param_2 & 0x1f) != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497FB0, 0x154, lbl_80497F88);
    }
    return param_2;
}
