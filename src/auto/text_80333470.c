// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void DCStoreRange(void *, int);
void DCStoreRangeNoSync(void *, int);
extern char lbl_80497F78[];
extern char lbl_80497F58[];
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80554F0C[4];
extern char lbl_80556D34[4];
void fn_80333470(int **self, int sync)
{
    int *data;
    int size;
    if (!*self) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556D34);
    }
    data = *self;
    if (!data) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, lbl_80554F0C, lbl_80556D34);
    }
    size = **self;
    if (sync) {
        DCStoreRange(data, size);
    } else {
        DCStoreRangeNoSync(data, size);
    }
}
