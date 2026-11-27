// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800A371C(void *, int, void *);
extern void fn_8007AC30(void *, int, int, int);
extern void fn_8007FC78(void *);
void fn_80113BC8(void *self, void *arg)
{
    void *object = *(void **)((char *)self + 0x55C);
    if (object != 0) {
        fn_800A371C(object, 0, arg);
    }
}

void fn_80113BE4(void *self, void *arg, int index)
{
    void *object = *(void **)((char *)self + 0x55C);
    if (object != 0) {
        fn_800A371C(object, index, arg);
    }
}

int fn_80113D1C(void)
{
    return 0x0;
}
