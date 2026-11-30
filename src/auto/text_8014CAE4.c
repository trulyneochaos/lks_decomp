// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_8014A978(void);
extern void fn_8014ABC4(unsigned long, void *, void *);
extern void fn_8014ACAC(void);
extern void fn_802BE78C(void);
extern void fn_802BFB20(void);
void fn_8014CAE4(void *self, void *a2, void *a3)
{
    if ((*(unsigned int *)((char *)self + 0x34) & 1) == 1) {
        if (*(unsigned char *)((char *)self + 0x38) == 0)
            fn_8014ABC4(fn_8014A978(), a2, a3);
        fn_8014A978();
        fn_8014ACAC();
        fn_802BE78C();
        fn_802BFB20();
    }
}
