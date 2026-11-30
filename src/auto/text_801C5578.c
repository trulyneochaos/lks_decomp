// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801CB7E8(int, unsigned short);
extern void fn_801C7680(void *);
void fn_801C5578(char *self)
{
    if (*(unsigned char *)(self + 0xfda) == 1) {
        fn_801CB7E8(*(int *)(self + 4), *(unsigned short *)(self + 0xa));
        *(float *)(self + 0xe64) = *(float *)(self + 0xc);
    }
    if (*(int *)(self + 0xfe0) != *(int *)(self + 0xfa8)) {
        fn_801C7680(self);
        *(int *)(self + 0xfe4) = *(int *)(self + 0xfe0);
        *(int *)(self + 0xfe0) = *(int *)(self + 0xfa8);
    }
}
