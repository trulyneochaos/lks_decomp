// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B9D48(void *, int, int, int);
void fn_801BA29C(void *self, unsigned int index, int arg2, int arg3, int arg4)
{
    if (*(unsigned int *)((char *)self + 0x18) > index) {
        fn_801B9D48(*(char **)((char *)self + 0x14) + index * 0x1C8, arg2, arg3, arg4);
    }
}
