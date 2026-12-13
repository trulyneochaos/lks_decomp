// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048C79C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
#pragma global_optimizer off
void fn_803208E4(char *p, int flag)
{
    int ok = 0;
    if (flag >= 0 && flag < 0x20)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C79C, 0x9c, lbl_8048C79C + 0xbe);
    *(char *)(p + 0xf4) = flag;
}
