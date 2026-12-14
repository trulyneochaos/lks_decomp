// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct Base544 {
    char pad0[0xd4];
    int (*vd4)(Base544 *);
    int (*vd8)(Base544 *);
};
extern "C" int fn_8014D0B8(void *x);
extern "C" int fn_8014ECF0(unsigned int x);
struct Field544 {
    char pad[0x5e];
    short s5e;
};
extern "C" Field544 *fn_8005FE94(int a);
extern "C" int fn_8004F824(Base544 *p);

