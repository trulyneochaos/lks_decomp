// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void DCStoreRange(void *, int);
void DCStoreRangeNoSync(void *);
extern char lbl_80497F78[];
extern char lbl_80497F58[];
void fn_80333470(int *param_1, int param_2)
{
    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, 0, 0);
    }
    if (*param_1 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80497F78, 0x26d, lbl_80497F58, 0, 0);
    }
    if (param_2 == 0) {
        DCStoreRangeNoSync(param_1);
    } else {
        DCStoreRange(param_1, *(int *)*param_1);
    }
}
