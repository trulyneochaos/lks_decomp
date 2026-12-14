// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_804AF988[];
extern char lbl_804AF96E[];
extern char lbl_804AF935[];
extern char lbl_80556D0C;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void GXCallDisplayList(int, int);
void fn_803335B0(int *self, int flag)
{
    int v;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF988, 0x17a, lbl_804AF96E, lbl_804AF935, lbl_80556D0C);
    v = self[0];
    if (flag != 0) {
        GXCallDisplayList(v, 0x80);
    } else {
        *(volatile unsigned char *)0xCC008000 = 0x40;
        *(volatile unsigned int *)0xCC008000 = v;
        *(volatile unsigned int *)0xCC008000 = 0x80;
    }
}
