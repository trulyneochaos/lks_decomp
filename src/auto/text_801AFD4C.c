// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D846C[];
extern void *lbl_805578E0;
extern char lbl_804DEBB4[];
void fn_801B3B9C(void *);
unsigned short fn_800721DC(void *);
unsigned short fn_800721E4(void *);
void fn_802B9620(void);
void fn_802B9BFC(void *, void *);
extern const float lbl_8055B810;
extern const double lbl_8055B838;
void fn_801AFD4C(void)
{
    float v[4];
    unsigned short a;
    unsigned short b;

    fn_801B3B9C(lbl_805578E0);
    v[2] = lbl_8055B810;
    v[3] = lbl_8055B810;
    v[1] = lbl_8055B810;
    v[0] = lbl_8055B810;
    a = fn_800721DC(lbl_804D846C);
    v[2] = (float)a;
    b = fn_800721E4(lbl_804D846C);
    v[3] = (float)b;
    fn_802B9620();
    fn_802B9BFC(lbl_804DEBB4, v);
}
