// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(unsigned int, unsigned int);
extern char lbl_804AF9BC[];
extern char lbl_804AF9A2[];
extern char lbl_804AF998[];
extern char lbl_80556D08;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80334B60(unsigned int* self, unsigned char param2, unsigned char param3)
{
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF9BC, 0x154, lbl_804AF9A2, lbl_804AF998, &lbl_80556D08);
    ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(*self + 0x14, param3 | 0x42000000 | (param2 << 8));
}
