// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80383D00(void *, int);
extern void fn_8007347C(void *, void *);
extern void fn_8016380C(void *, int);
void fn_80163790(char *self)
{
    if (*(void **)(self + 0xb0) != 0) {
        if (*(void **)(self + 0x10) != 0) {
            fn_80383D00(*(void **)(self + 0x10), -1);
            fn_8007347C(*(void **)(self + 0x10), *(void **)(self + 0xb0));
        }
        if (*(void **)(self + 0xc) != 0) {
            fn_8016380C(*(void **)(self + 0xc), -1);
            fn_8007347C(*(void **)(self + 0xc), *(void **)(self + 0xb0));
        }
    }
    *(int *)(self + 0xac) = 0;
}
