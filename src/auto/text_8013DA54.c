// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int fn_801336B4(void *self, void *p);

typedef struct Buf {
    unsigned int a;
    unsigned short b;
    unsigned char c;
    unsigned int d;
    unsigned int e;
    unsigned char pad[2];
} Buf;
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
    unsigned short v;
    short s;

    buf.a = arg;
    if (n != 4)
        return -1;
    r = fn_801336B4(self, &buf);
    v = r;
    *(unsigned short *)&buf.b = v;
    buf.c = fn_801336B4(self, &buf);
    buf.d = fn_801336B4(self, &buf);
    buf.e = fn_801336B4(self, &buf);
    s = (*(short (**)(void))(*(char **)((char *)self + 0x10) + 0x10))();
    fn_8014D8F4(fn_80139F24(self, s), &buf.b);
    return 0;
}
