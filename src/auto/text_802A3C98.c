// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern char *fn_80059AB4(void);
extern void fn_80090110(void *, void *, int);
extern void fn_802A3B04(void);
extern void fn_80079EFC(void *, int);
void fn_802A3C98(void)
{
    fn_80090110(fn_80059AB4() + 0x164c, fn_802A3B04, 0);
    fn_80079EFC(lbl_804D8578, 0);
    fn_80079EFC(lbl_804D8578, 1);
}
