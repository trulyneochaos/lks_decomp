// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801266DC(void *obj);
extern void fn_80126660(void *obj, void *arg);
void fn_80127FD8(char *obj)
{
    fn_801266DC(obj + 0x14);
}

#pragma scheduling off
void fn_80127FE0(char *obj, char *arg, int *value)
{
    int initial = *value;

    *(char **)(obj + 0xB0) = arg;
    if (initial == 0) {
        fn_80126660(obj + 0x14, arg + 0x30);
    } else {
        *(int *)(obj + 0xB4) = *value;
    }
}
