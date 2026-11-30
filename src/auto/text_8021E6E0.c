// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *lbl_805579F0;
extern void fn_801C6474(int);
extern void *fn_801C7C0C(void);
extern void fn_802BB7EC(void *);
extern int fn_80169180(void);
extern void fn_802365C0(void *);
void fn_8021E6E0(void *p)
{
    char *q;

    if (lbl_805579F0 != 0 && *(int *)((char *)lbl_805579F0 + 4) != 0) {
        fn_801C6474(*(int *)((char *)lbl_805579F0 + 4));
        fn_802BB7EC(*(void **)((char *)fn_801C7C0C() + 0xf0));
    }
    q = (char *)fn_80169180() + 0x38f0;
    if (q != 0)
        fn_802365C0(q);
    *(int *)((char *)p + 0xc) = -1;
}
