// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557568;
extern float lbl_805586AC;
extern int fn_80052AA4(const int *entry);
extern void *fn_8005631C(void *manager, int id);
extern char *fn_8014CF58(void *p);
extern float fn_80052B98(const void *value);
extern void fn_8014D0F0(void *p, unsigned short v);
extern void fn_8014D108(void *p, signed char v);
extern void fn_8014D1BC(void *p, short v);
extern void fn_8014D1A4(void *p, short v);
int fn_80052AC0(char *self)
{
    int id = fn_80052AA4((const int *)self);
    void *obj = fn_8005631C(&lbl_80557568, id);
    void *child;
    int v;

    if (obj == 0) {
        return 0;
    }
    child = *(void **)((char *)obj + 0x10);
    fn_8014CF58(child)[0xa] = fn_80052AA4((const int *)(self + 8));
    fn_8014D0F0(child, fn_80052AA4((const int *)(self + 0x10)) & 0xffff);
    v = (int)(lbl_805586AC * fn_80052B98(self + 0x18));
    fn_8014D108(child, v);
    fn_8014D1BC(child, fn_80052AA4((const int *)(self + 0x20)));
    fn_8014D1A4(child, fn_80052AA4((const int *)(self + 0x28)));
    return 1;
}
