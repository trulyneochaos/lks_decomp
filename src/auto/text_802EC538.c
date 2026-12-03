// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80166CB8(void *, int);
extern int fn_80164EB8(void *, int);
extern int fn_8016643C(void *, int);
extern void fn_80164D88(void *, int, void *, float, int);
extern void fn_8016640C(void *, int, int);
extern void *lbl_80556978;
extern const float lbl_8055E190;
void fn_802EC538(void *self)
{
    char *p = self;
    void *object = fn_80166CB8(*(void **)(p + 0x78), *(int *)(p + 0x7c));
    if (object != 0 && fn_80164EB8(object, 2) != 0 && fn_8016643C(object, 3) == 0) {
        fn_80164D88(object, 3, lbl_80556978, lbl_8055E190, 0);
        fn_8016640C(object, 3, 1);
    }
}
