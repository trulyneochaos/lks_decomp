// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern const char lbl_804A5704[], lbl_804A56EA[], lbl_804A56DB[];
extern const char lbl_80555E20;
extern void fn_801B7E60(unsigned int *, void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma global_optimizer off
void fn_801B8E60(unsigned int **self, void *value)
{
    unsigned int *entry;
    unsigned int result;

    if (*self == 0)
        return;
    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A5704, 0x25, lbl_804A56EA, lbl_804A56DB, &lbl_80555E20);
    entry = *self;
    if (entry[5] & 0x80000000U) {
        fn_801B7E60(&result, value);
        entry[6] = result;
    }
}
#pragma global_optimizer reset
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
