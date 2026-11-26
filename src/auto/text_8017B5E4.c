// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80138794(void);
extern void fn_80139974(void*, int);
int fn_8017B5E4(void* self, int flag)
{
    if (flag != 0) {
        return 0;
    }
    fn_80139974((void*)fn_80138794(), 1);
    return 1;
}
