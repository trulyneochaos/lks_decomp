// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802CCED0(void *);
extern int fn_8010C838(void *);
void fn_802CCCC0(char *p)
{
    while (!fn_8010C838(p)) {
        fn_802CCED0(p);
    }
    *(short *)(p + 8) = 0;
    *(float *)(p + 0xc) = 0.0f;
    *(float *)(p + 0x10) = 0.0f;
    *(float *)(p + 0x14) = 0.0f;
}
