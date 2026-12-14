// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char __vt__Q34nw4r3g3d7ScnRoot[];
void fn_80320284(void *self, void *a, int b, int c, int d, int e);
void fn_803156AC(void *self, void *a, int b, void *c, int d, int e, int f);
void fn_8030FD74(void *out, void *in);
void fn_8030FD7C(void *self);
void fn_80315018(void *out, void *in);
void fn_80315020(void *self);
void *fn_803215E0(void *self, int a, int b, int c, int d, int e, int f, int g, int h)
{
    int i;
    int off;

    fn_80320284(self, (void *)a, b, c, e, f);
    *(char **)self = __vt__Q34nw4r3g3d7ScnRoot;
    *(int *)((char *)self + 0xe8) = b;
    *(int *)((char *)self + 0xec) = 2;
    *(int *)((char *)self + 0xf0) = 0;
    *(char *)((char *)self + 0xf4) = 0;
    fn_803156AC((char *)self + 0x2878, (void *)d, c, (void *)(&fn_803215E0), e, f, g);
    *(int *)((char *)self + 0x2888) = 0;
    off = 0;
    for (i = 0; i < 0x20; i++, off += 0x10c) {
        fn_8030FD74(0, (char *)self + 0xf8 + off);
        fn_8030FD7C(0);
    }
    off = 0;
    for (i = 0; i < 0x20; i++, off += 0x30) {
        fn_80315018(0, (char *)self + 0x2278 + off);
        fn_80315020(0);
    }
    return self;
}
typedef struct { int unk[7]; } Unk28;
