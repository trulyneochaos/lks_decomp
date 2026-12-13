// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern char lbl_8049BE18[], lbl_8049BDFC[];
extern char lbl_80555750, lbl_80556D74;
extern void DCStoreRange(int*, int);
extern void DCStoreRangeNoSync(int*, int);
void fn_8033A438(int **self, int enable)
{
    int *object;
    int value;
    if (!*self)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE18, 0x2a, lbl_8049BDFC, &lbl_80555750, &lbl_80556D74);
    object = *self;
    if (!object)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BE18, 0x2a, lbl_8049BDFC, &lbl_80555750, &lbl_80556D74);
    value = (*self)[1];
    if (enable)
        DCStoreRange(object, value);
    else
        DCStoreRangeNoSync(object, value);
}
