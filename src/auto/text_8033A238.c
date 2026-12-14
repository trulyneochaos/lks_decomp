// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern char lbl_804AFCE8[], lbl_804AFCC8[];
extern char lbl_80555274, lbl_80556D64;
extern char lbl_8049F2FF[], lbl_8049F2D8[];
extern void fn_802F35B4(void*, void*, int);
extern void DCStoreRangeNoSync(int*, int);
int *fn_8033A238(int **self, int *arg)
{
    int *object;
    if (!*self)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    object = *self;
    fn_802F35B4(arg, object, 0x200);
    if ((unsigned int)arg & 0x1f)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049F2FF, 0x25, lbl_8049F2D8);
    if (!arg)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    arg[1] = arg[1] - ((int)arg - (int)object);
    if (!arg)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    if (!arg)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AFCE8, 0x25, lbl_804AFCC8, &lbl_80555274, &lbl_80556D64);
    DCStoreRangeNoSync(arg, arg[0]);
    return arg;
}
