// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned int *fn_80338990(unsigned int *, unsigned int);
extern char *fn_80338A88(char **);
extern char lbl_804AEA60[], lbl_804AEA40[], lbl_804AFBCE[], lbl_804AFBA8[];
extern char lbl_805550C8, lbl_80556D58;
char *fn_803389E4(unsigned int *self)
{
    char *ptr;
    unsigned int tmp;
    char *result;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AEA60, 0x3a, lbl_804AEA40, &lbl_805550C8, &lbl_80556D58);
    }
    ptr = (char *)*fn_80338990(&tmp, *self + 0x18);
    result = fn_80338A88(&ptr);
    if ((unsigned int)result & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFBCE, 0x2c, lbl_804AFBA8);
    }
    return result;
}
