// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8029EF80(void);
extern void fn_80166CB8(void *, int);
extern int fn_80165ABC(void);
extern void fn_80166BFC(void *, int, int);
void fn_802E4298(unsigned char *p)
{
    if (fn_8029EF80() == 0 && *(void **)(p + 0x78) != 0) {
        fn_80166CB8(*(void **)(p + 0x78), *(int *)(p + 0x68));
        if (fn_80165ABC() != 0) {
            fn_80166BFC(*(void **)(p + 0x78), *(int *)(p + 0x68), 5);
        }
    }
}
