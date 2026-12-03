// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804775C0[0x400];
extern void fn_8023C98C(void);
extern void *lbl_80557A68;
extern void *lbl_80557A6C;
extern void fn_8007D7C8(unsigned int *);
extern void fn_80052F0C(int *, int, int);
extern void fn_80078BC8(unsigned char *, unsigned char);
extern void fn_800780D4(unsigned int *, void *);
extern void fn_800781B4(unsigned int *, void *, void *);
#pragma use_lmw_stmw on
void fn_8023CA04(void *a, void *b, void *c, void *d)
{
    unsigned int ctx[6];
    int stk[4];

    if (b != 0) {
        fn_8007D7C8(ctx);
        *(void **)((char *)ctx + 0xc) = &lbl_804775C0;
        *(void (**)(void))((char *)ctx + 0x10) = fn_8023C98C;
        *(int *)((char *)ctx + 0x14) = 0;
        fn_80052F0C(stk, 0, 0);
        lbl_80557A68 = a;
        lbl_80557A6C = d;
        fn_80078BC8((unsigned char *)ctx, 1);
        fn_800780D4(ctx, (char *)ctx + 0xc);
        fn_800781B4(ctx, b, c);
    }
}
