// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char* fn_800AEE70(void);
extern void fn_800B8404(void*, int, int);

int fn_801F1D5C(void)
{
    int v = *(unsigned short*)(fn_800AEE70() + 0x78a0);
    if (v != 0) {
        char* o = fn_800AEE70();
        *(unsigned short*)(o + 0x78a0) = v - 1;
    } else {
        fn_800B8404(fn_800AEE70(), 0x1c, 1);
    }
    return 1;
}
