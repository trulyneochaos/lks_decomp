#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern void *fn_8005E180(unsigned long arg);
extern void fn_80099774(void *a, void *b, void *c);
extern void fn_8009973C(void *a, int *q, int *r);
extern void fn_8004BDB4(void *dst, const void *src);
void fn_800BBC10(char *self, int a, unsigned char b, unsigned char c, void *d)
{
    int local;
    void *obj;

    self[0x28] = b;
    self[0x29] = c;
    *(int *)(self + 0x2c) = a;
    obj = fn_8005E180(fn_80059AB4());
    fn_80099774(obj, self + 0x20, self + 0x21);
    fn_8009973C(obj, &local, (int *)(self + 0x24));
    fn_8004BDB4(self + 0x34, d);
}
