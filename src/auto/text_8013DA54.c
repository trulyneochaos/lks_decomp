// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_801336B4(void *self, void *p);
extern void *fn_80139F24(void *self, short v);
extern void fn_8014D8F4(void *p, void *q);
int fn_8013DA54(void *self, unsigned int arg, unsigned int n)
{
    struct {
        unsigned int a;
        unsigned short b;
        unsigned char c;
        unsigned int d;
        unsigned int e;
    } buf;
    unsigned int r;
    short s;

    if (n != 4)
        return -1;
    buf.a = arg;
    r = fn_801336B4(self, &buf);
    *(unsigned short *)&buf.b = r;
    r = fn_801336B4(self, &buf);
    buf.c = r;
    r = fn_801336B4(self, &buf);
    buf.d = r;
    r = fn_801336B4(self, &buf);
    buf.e = r;
    s = (*(short (**)(void))(*(char **)((char *)self + 0x10) + 0x10))();
    fn_8014D8F4(fn_80139F24(self, s), &buf.b);
    return 0;
}
