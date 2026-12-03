// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007C0BC(const int *);
unsigned short fn_8007FEF8(char *);
int fn_8007F1C0(void *object, int arg) {
    int handle;

    if (fn_8007C0BC(*(const int **)object) == 0)
        return 0;
    if (fn_8007FEF8((char *)object + 0x80) < 1)
        return 0;
    handle = (*(int (**)(void *))(*(char **)object + 0x30))(object);
    if (handle == 0)
        return 0;
    return (*(int (**)(void *, int, int))(*(char **)object + 0x44))(object, handle, arg);
}
