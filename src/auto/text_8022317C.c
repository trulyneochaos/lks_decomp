// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long fn_80059AB4(void);
extern void *fn_8005E180(unsigned long arg);
extern void fn_802231E8(void *dst, void *src);
extern void fn_8009973C(void *a, int *q, int *r);
extern void fn_80099774(void *a, void *b, void *c);
extern void *dtor_80099A6C(void *self, int deleting);
void fn_8022317C(char *self, short value)
{
    int local[7];
    void *obj;

    *(short *)(self + 0x7c) = value;
    obj = fn_8005E180(fn_80059AB4());
    fn_802231E8(local, obj);
    fn_8009973C(local, (int *)(self + 0x80), (int *)(self + 0x84));
    fn_80099774(local, self + 0x88, self + 0x89);
    dtor_80099A6C(local, -1);
}
