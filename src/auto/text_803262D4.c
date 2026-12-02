// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S5240 { unsigned short flags; unsigned short n; char data[0x11000]; } S5240;

extern S5240 lbl_804E5240;
extern char lbl_8048C9C8[];
extern int fn_803A6AC0(void *, void *);
extern void fn_8045BE3C(const char *, int, const char *, ...);
char *fn_803262D4(void) {
    if (!(lbl_804E5240.flags & 1)) {
        if (fn_803A6AC0((char *)&lbl_804E5240 + lbl_804E5240.n * 0x30 + 0x34, lbl_804E5240.data) == 0)
            fn_8045BE3C(lbl_8048C9C8, 0x68c, lbl_8048C9C8 + 0x76);
        lbl_804E5240.flags |= 1;
    }
    return lbl_804E5240.data;
}
