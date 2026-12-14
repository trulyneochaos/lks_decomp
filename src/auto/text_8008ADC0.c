// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804D6FBC[];
extern void *fn_8008AED8(void *, int);
extern int fn_8006E404(void *, int);
extern void fn_800A2108(void *);
extern void fn_800A21A0(void *);
extern void fn_800A21DC(void *, int, int, int);
extern void *fn_8008ACA4(void *, void *);
extern void dtor_80068304(void *, int);
void *fn_8008ADC0(void *self, int key, int a, int b)
{
    int obj[0xA8 / 4];
    void *result = fn_8008AED8(self, key);
    if (result)
        return result;
    if (!fn_8006E404(lbl_804D6FBC, key))
        return 0;
    fn_800A2108(obj);
    fn_800A21A0(obj);
    fn_800A21DC(obj, key, a, b);
    obj[0x80 / 4] = 1;
    result = fn_8008ACA4(self, obj);
    dtor_80068304(obj, -1);
    return result;
}
