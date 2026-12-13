// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801657F0(void *);
extern void *GetMatColAry__Q34nw4r3lyt8MaterialFv(void *);
extern void fn_800D7EE8(void *, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804A2749[];
extern char lbl_804A2723[];
void fn_8016578C(void *self, int arg)
{
    if (fn_801657F0(self) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A2749, 0xf6, lbl_804A2723);
    }
    fn_800D7EE8(GetMatColAry__Q34nw4r3lyt8MaterialFv(self), arg);
}
