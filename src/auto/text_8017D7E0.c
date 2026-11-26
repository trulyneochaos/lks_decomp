// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern void fn_8005EFBC(void*, int);
int fn_8017D7E0(void* self, int flag)
{
    if (flag != 0) {
        return 0;
    }
    fn_8005EFBC((void*)fn_80059AB4(), 1);
    return 1;
}
