// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8048C9C8[];
extern char lbl_804E5240[];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, ...);
#pragma global_optimizer off
char *fn_80326358(int i)
{
    int ok = 0;
    if (i < 0x20 && i >= 0)
        ok = 1;
    if (!ok)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048C9C8, 0x65b, lbl_8048C9C8 + 0x3f);
    if (i < 0x20 && i >= 0)
        return lbl_804E5240 + i * 0x30 + 0x34;
    return 0;
}
#pragma global_optimizer reset
