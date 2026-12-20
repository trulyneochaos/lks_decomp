// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049772B[];
extern char lbl_804976F8[];
extern void Panic__Q24nw4r2dbFPCciPCce(int, const char *, int, const char *, ...);

static inline int fn_800859D4_ok(unsigned int v)
{
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;
    if ((v & 0xff000000) != 0x80000000 && (v & 0xff800000) != 0x81000000) ok1 = 0;
    if (!ok1 && (v & 0xf8000000) != 0x90000000) ok2 = 0;
    if (!ok2 && (v & 0xff000000) != 0xc0000000) ok3 = 0;
    if (!ok3 && (v & 0xff800000) != 0xc1000000) ok4 = 0;
    if (!ok4 && (v & 0xf8000000) != 0xd0000000) ok5 = 0;
    if (!ok5 && (v & 0xffffc000) != 0xe0000000) ok6 = 0;
    return ok6;
}
