// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801813B0(void*, void*);
extern void PSVECMag(void*);
extern void fn_8016FB88(void*);
int fn_8017616C(void* p, int mode)
{
    char buf[12];
    if (mode != 4) {
        return 0;
    }
    fn_801813B0((char*)p + 8, buf);
    PSVECMag(buf);
    fn_8016FB88(p);
    return 1;
}
