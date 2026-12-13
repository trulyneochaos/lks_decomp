// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80471B9D[];
extern void fn_801BE9C4(void *p);
extern unsigned int fn_8005FE94(int n);
extern void OSInitStopwatch(void *p, void *value);
void fn_801BD284(unsigned char *p)
{
    fn_801BE9C4(p);
    *(unsigned int *)(p + 0xf7ec) = fn_8005FE94(0);
    OSInitStopwatch(p + 0xf628, lbl_80471B9D + 0x4a);
    p[0xf83c] = 0;
    *(unsigned int *)(p + 0xf800) = 0;
}
