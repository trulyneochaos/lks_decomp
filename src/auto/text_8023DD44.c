// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804775C0[];
extern char lbl_804DF6C0[];
extern void fn_8023CEC4(void);
extern void fn_8023CF74(void);
extern void fn_8023CFD8(void);
extern void fn_8023CFE0(void);
extern void fn_8023D260(void);
extern void fn_8023D554(void);
extern void fn_8023D3FC(void);
extern void fn_80052F0C(void *, int, void (*)(void));
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8023DD44(void)
{
    char *tbl = lbl_804DF6C0;

    fn_80052F0C(tbl, (int)(lbl_804775C0 + 0x112), fn_8023CEC4);
    fn_80052F0C(tbl + 0xc, (int)(lbl_804775C0 + 0x11c), fn_8023CF74);
    fn_80052F0C(tbl + 0x18, (int)(lbl_804775C0 + 0x125), fn_8023CFD8);
    fn_80052F0C(tbl + 0x24, (int)(lbl_804775C0 + 0x12d), fn_8023CFE0);
    fn_80052F0C(tbl + 0x30, (int)(lbl_804775C0 + 0x139), fn_8023D260);
    fn_80052F0C(tbl + 0x3c, (int)(lbl_804775C0 + 0x141), fn_8023D554);
    fn_80052F0C(tbl + 0x48, (int)(lbl_804775C0 + 0x14b), fn_8023D3FC);
    fn_80052F0C(tbl + 0x54, 0, 0);
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
