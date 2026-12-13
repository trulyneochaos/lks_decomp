// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int fn_801657F0(void *);
extern int GetMatColAry__Q34nw4r3lyt8MaterialCFv(void *);
extern void fn_8016534C(void *, const void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804A2718[];
extern char lbl_804A26F2[];

void fn_8016590C(void *self, void *arg)
{
    if (fn_801657F0(arg) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A2718, 0xf0, lbl_804A26F2);
    }
    fn_8016534C(self, (const void *)GetMatColAry__Q34nw4r3lyt8MaterialCFv(arg));
}
