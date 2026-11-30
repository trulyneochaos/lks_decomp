// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8029EF80(void);
extern int fn_80166CB8(void *, int);
extern void fn_80166BFC(void *, int, int);
void fn_802E4794(unsigned char *p)
{
    int a;

    if (fn_8029EF80() == 0 && (a = *(int *)(p + 0x78)) != 0 && fn_80166CB8((void *)a, 0x43) != 0) {
        fn_80166BFC(*(void **)(p + 0x78), 0x43, 5);
    }
}
