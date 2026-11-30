// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80059AB4(void);
extern void fn_800E4010(void* self, int mask, int on);
void fn_800D01F0(void)
{
    char* p = fn_80059AB4();

    *(unsigned int*)(p + 0x84) &= ~0x20000;
    fn_800E4010(p, 1, 1);
    fn_800E4010(p, 2, 1);
    fn_800E4010(p, 4, 1);
    fn_800E4010(p, 8, 1);
    *(unsigned char*)(p + 0x24a0) = 0;
}
