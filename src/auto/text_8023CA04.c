// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804775C0;
extern void fn_8023C98C(void);
extern void *lbl_80557A68;
extern void *lbl_80557A6C;
extern void fn_8007D7C8(void *);
extern void fn_80052F0C(void *, int, int);
extern void fn_80078BC8(void *, int);
extern void fn_800780D4(void *, void *);
extern void fn_800781B4(void *, void *, void *);
#pragma use_lmw_stmw on
void fn_8023CA04(void *a, void *b, void *c, void *d)
{
    char buf[0x18];
    char stk[0x20];

    if (b != 0) {
        fn_8007D7C8(buf);
        *(char **)(buf + 0xc) = &lbl_804775C0;
        *(void (**)(void))(buf + 0x10) = fn_8023C98C;
        *(int *)(buf + 0x14) = 0;
        fn_80052F0C(stk, 0, 0);
        *(void **)&lbl_80557A68 = a;
        *(void **)&lbl_80557A6C = d;
        fn_80078BC8(buf, 1);
        fn_800780D4(buf, buf + 0xc);
        fn_800781B4(buf, b, c);
    }
}
