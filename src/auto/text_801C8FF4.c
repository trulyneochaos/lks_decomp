// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8005FE94();
extern unsigned long fn_800604D0();
extern void fn_8016C634(unsigned long, void *, int);
extern const char lbl_80472A38[];
const char *fn_801C8FF4(void *arg)
{
    fn_8016C634(fn_800604D0(fn_8005FE94(0)), arg, 0);
    return lbl_80472A38 + 0x38;
}
