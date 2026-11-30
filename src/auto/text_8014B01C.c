// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void __dl__FPv(void *);
void fn_803C552C(void *, void *, int, int);
void dtor_801B6E84(void *, int);
void dtor_8004B794(void);
#pragma cplusplus on
struct Base { int pad[2]; ~Base(); };
struct Elem { int x; };
struct Derived : Base { char pad2[0xdc - 0x50 - 8]; Elem e[1]; };

void *dtor_8014B01C(void *p, int f)
{
    if (p != 0) {
        if ((char *)p + 0x50 != 0) {
            fn_803C552C((char *)p + 0xdc, dtor_8004B794, 4, 1);
            dtor_801B6E84((char *)p + 0x50, 0);
        }
        if (f > 0) __dl__FPv(p);
    }
    return p;
}
