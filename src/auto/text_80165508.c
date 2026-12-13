#pragma use_lmw_stmw on
#pragma optimize_for_size on
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A26B4[];
extern char lbl_804A2681[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int GetTexMapAry__Q34nw4r3lyt8MaterialFv(void *);
extern void fn_8016557C(void *, void *);
void fn_80165508(void *self, unsigned int idx, void *src)
{
    (void)((idx < (*(unsigned int *)((char *)self + 0x3c) >> 28)) ||
           (Panic__Q24nw4r2dbFPCciPCce(lbl_804A26B4, 0x88, lbl_804A2681), 0));
    fn_8016557C((char *)GetTexMapAry__Q34nw4r3lyt8MaterialFv(self) + idx * 0x1c, src);
}
