// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_803B8BA0(void *p);
unsigned int fn_8027FBB8(char *p)
{
    return (fn_803B8BA0(p + 0x44) + 0x87) & ~0x1F;
}
