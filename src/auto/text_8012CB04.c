// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049821F[];
extern char lbl_804981F9[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void **fn_8012CB04(void **res, void *p)
{
    *res = p;
    if ((unsigned int)p & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049821F, 0x1d1, lbl_804981F9);
    }
    return res;
}
