// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void TPLBind(void *);
extern char *TPLGet(void *, int);
extern void TPLGetGXTexObjFromPalette(void *, void *, int);
extern void TPLGetGXTexObjFromPaletteCI(void *, void *, void *, int, int);
void fn_8006FBA4(char *self, void *a, void *b)
{
    char *r;
    *(void **)(self + 0x20) = a;
    *(void **)(self + 0x24) = b;
    *(void **)(self + 0x28) = a;
    TPLBind(a);
    r = TPLGet(*(void **)(self + 0x28), 0);
    if (*(int *)(r + 4) != 0) {
        TPLGetGXTexObjFromPaletteCI(*(void **)(self + 0x28), self + 0x2c, self + 0x4c, 0, 0);
    } else {
        TPLGetGXTexObjFromPalette(*(void **)(self + 0x28), self + 0x2c, 0);
    }
}
