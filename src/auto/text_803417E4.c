// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_80556DD0;
void fn_803400F8(void);
void *fn_80166CB8(void *, int);
void fn_80164BD8(void *, int, void *);
void fn_803417E4(unsigned char *p)
{
    void *a;
    fn_803400F8();
    a = *(void **)(p + 4);
    if (a != 0 && (a = fn_80166CB8(a, 0x7b)) != 0) {
        fn_80164BD8(a, 0, lbl_80556DD0);
        p[0x11f8] = 0;
    }
}
