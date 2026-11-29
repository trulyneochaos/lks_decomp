// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80290394(void **);
extern void fn_80279E34(void *);
extern void fn_8027A01C(void *, int, void *);
void fn_80081F1C(void **handle)
{
    if (*handle != 0) {
        fn_80290394(handle);
    }
}

int fn_80081F30(void **handle)
{
    return *handle != 0;
}

void fn_80081F44(void **handle)
{
    void *object = *handle;
    if (object != 0) {
        fn_80279E34(object);
    }
}

void fn_80081F58(void **handle, void *arg)
{
    void *object = *handle;
    if (object != 0) {
        fn_8027A01C(object, 1, arg);
    }
}

void fn_80081F74(void **handle, void *arg)
{
    void *object = *handle;
    if (object != 0) {
        fn_8027A01C(object, 0, arg);
    }
}

extern void fn_8027B34C(void *);
void fn_80081F90(void **handle)
{
    void *object = *handle;
    if (object != 0) {
        fn_8027B34C(object);
    }
}

