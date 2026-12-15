// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_800A6710(void *);
extern void fn_80166BD4(void *, unsigned int, int); /* probe */
extern int fn_80166CB8(void *, unsigned int);
extern int fn_80166BC4(const void *);
extern void fn_80167498(void *);
extern void fn_80163EA4(void *, void *, int);
extern void __ct__Q34nw4r3lyt8DrawInfoFv(void *, void *);
extern void __dt__Q34nw4r2ut4RectFv(void *, int);
#pragma use_lmw_stmw on
void fn_80166BFC(char *self, int index, unsigned int hash)
{
    char info[0x68];
    int entry;

    fn_80166BD4(self, 2, fn_800A6710(self));
    if (*(unsigned char *)(self + 0xbc4) != 0
        && hash == *(unsigned int *)(self + 0x9ac + index * 4)
        && (entry = fn_80166CB8(self, index)) != 0) {
        __ct__Q34nw4r3lyt8DrawInfoFv(info, 0);
        fn_80167498(info);
        fn_80163EA4((void *)entry, info, fn_80166BC4(self));
        __dt__Q34nw4r2ut4RectFv(info, -1);
    }
}
