// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804AFAF5[];
extern char lbl_804AFADB[];
extern char lbl_804AFACE[];
extern char lbl_80556D9C;
void Panic__Q24nw4r2dbFPCciPCce();
void DCStoreRange();
void DCStoreRangeNoSync();
void fn_8033B4B8(int **param_1, int param_2)
{
    int *p;

    if (*param_1 == 0)
        Panic__Q24nw4r2dbFPCciPCce(&lbl_804AFAF5, 0x13e, &lbl_804AFADB, &lbl_80556D9C, 0);
    p = *param_1;
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(&lbl_804AFAF5, 0x13e, &lbl_804AFADB, &lbl_80556D9C, 0);
    if (param_2 != 0) {
        DCStoreRange((int)p, *p);
    } else {
        DCStoreRangeNoSync((int)p);
    }
}
