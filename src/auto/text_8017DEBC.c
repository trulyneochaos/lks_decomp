// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

char* fn_801B4544(void);
void fn_801703C8(void*, int);
int fn_8017DEBC(void* p, int mode)
{
    if (mode != 1) {
        return 0;
    }
    {
        volatile char* q = fn_801B4544();
        fn_801703C8(p, *(short*)(q + 0x120));
    }
    return 1;
}
