// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80072A80(char *);
extern void fn_800728C0(char *);
extern void fn_8010DAF0(char *);
void fn_8010D1A4(char *p)
{
    fn_80072A80(p + 0x2c);
    *(int *)(p + 0x20) = -1;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x74) = 0;
    fn_800728C0(p + 0x2c);
    *(int *)(p + 0x24) = 0;
    fn_800728C0(p + 0x50);
    *(int *)(p + 0x28) = 0;
    fn_8010DAF0(p);
}
