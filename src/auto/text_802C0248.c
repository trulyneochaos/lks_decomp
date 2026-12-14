// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern char lbl_80483DB0[];
extern char lbl_80557B88;
extern int lbl_80557B74;
extern int lbl_80557B84;
extern int lbl_804E0C1C[6];
extern void fn_80052F0C(int *, int, int);
extern void fn_8007D7C8(void *);
extern void fn_800780D4(void *, void *);
extern void fn_800781B4(void *, void *, void *);
extern void fn_802C013C(void);
extern void fn_802C0188(void);
int fn_802C0248(int p1, int p2, int p3, int p4)
{
    void *ctx;

    lbl_80557B74 = p4;
    lbl_80557B84 = 0;
    if (lbl_80557B88 != 0) {
        return 0;
    }
    lbl_804E0C1C[0] = (int)(lbl_80483DB0 + 0x27);
    lbl_804E0C1C[1] = (int)fn_802C013C;
    lbl_804E0C1C[2] = 0;
    fn_80052F0C(lbl_804E0C1C + 3, (int)(lbl_80483DB0 + 0x2b), (int)fn_802C0188);
    fn_80052F0C(lbl_804E0C1C + 6, 0, 0);
    lbl_80557B88 = 1;
    fn_8007D7C8(&ctx);
    fn_800780D4(&ctx, lbl_804E0C1C);
    fn_800781B4(&ctx, (void *)p2, (void *)p3);
    return 1;
}
