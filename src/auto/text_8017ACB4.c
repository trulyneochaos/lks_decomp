// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void* fn_8016FEB0(void);
extern char* fn_8005FE94(int);
extern void fn_8016CD68(void*, void*);

int fn_8017ACB4(void *context, int command)
{
    void *entry;

    if (command != 1) {
        return 0;
    }
    entry = fn_8016FEB0();
    fn_8016CD68(fn_8005FE94(0) + 0x32a4c, entry);
    return 1;
}
