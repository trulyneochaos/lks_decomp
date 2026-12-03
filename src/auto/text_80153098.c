// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80152FE0(void);
void fn_80152F10(void *p);
void *fn_8014A978(void);
void *fn_8014B214(void *p, int i);
short fn_8014A70C(void);
short fn_8014A744(void *h);
void fn_8014A7B8(void *h);
void fn_8014A294(void *h);
void fn_8014A728(void *h, int i);
void fn_8014A774(void *h);
void fn_8014A288(void *h, int i);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80153098(short *p)
{
    void *v;
    void *h;
    short a;
    short b;
    void *i1;
    void *i2;
    short t;

    t = fn_80152FE0();
    if (t == *p) {
        fn_80152F10(p);
        return;
    }
    v = fn_8014A978();
    h = fn_8014B214(v, *p);
    a = fn_8014A70C();
    b = fn_8014A744(h);
    i1 = fn_8014B214(v, a);
    i2 = fn_8014B214(v, b);
    fn_8014A7B8(h);
    fn_8014A294(h);
    if (i1 != 0) {
        fn_8014A728(i1, b);
    }
    if (i2 != 0) {
        fn_8014A294(i2);
        fn_8014A774(i2);
        fn_8014A288(i2, a);
    }
}
