// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, unsigned int);
extern void fn_8019B3C0(void *);
extern void fn_80164AA0(void *, int, void *);
extern void fn_8029FB1C(void *, int, int, void *, int, float, int);
extern void *fn_80169180(void);
extern void fn_802E2BFC(void *, float);
extern void *lbl_80555D30;
extern float lbl_8055B4D4;
void fn_8019A5F8(char *self)
{
    void *p = (void *)fn_80166CB8(*(void **)(self + 0x78), 3);

    if (p != 0) {
        fn_8019B3C0(self);
        fn_80164AA0(p, 0, lbl_80555D30);
        fn_8029FB1C(self, 3, 1, lbl_80555D30, 1, lbl_8055B4D4, 0);
        fn_802E2BFC((char *)fn_80169180() + 0x6a24, lbl_8055B4D4);
    }
}
