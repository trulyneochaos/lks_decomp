// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" void fn_80062088(void*, unsigned char, unsigned char, unsigned char, unsigned char);
extern "C" void fn_8016534C(void*, void*);
extern "C" void dtor_8004B298(void*, int);
#pragma cplusplus on
extern "C" void fn_8019F194(void* self, int index, int alpha)
{
    unsigned char a[4];
    unsigned char b[4];
    unsigned char c[4];
    unsigned char d[4];
    unsigned char e[4];
    unsigned char f[4];
    unsigned char g[4];
    unsigned char h[4];
    unsigned long long x;

    fn_80062088(a, 0x41, 0x1b, 2, alpha);
    fn_80062088(b, 0x46, 0x3c, 0x28, alpha);
    fn_80062088(c, 0xfa, 0xeb, 0xe1, alpha);
    fn_80062088(d, 0xc8, 0xc8, 0x96, alpha);
    fn_80062088(e, 0xff, 0x46, 0xa, alpha);
    fn_80062088(f, 0xa1, 0xfc, 0x3d, alpha);
    fn_80062088(g, 0x9e, 0xff, 0xff, alpha);
    fn_80062088(h, 0xff, 0xea, 0xa, alpha);
    fn_8016534C(self, a + index * 4);
    dtor_8004B298(h, -1);
    dtor_8004B298(g, -1);
    dtor_8004B298(f, -1);
    dtor_8004B298(e, -1);
    dtor_8004B298(d, -1);
    dtor_8004B298(c, -1);
    dtor_8004B298(b, -1);
    dtor_8004B298(a, -1);
}
