// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct V;
typedef void (*VFn)(V *);
struct VVtbl {
    VFn funcs[7];
};
struct V {
    VVtbl *vtbl;
    unsigned char state;
};
extern "C" void *fn_800733DC(int, V *);
extern float lbl_8055B1C8;
extern float lbl_8055B1CC;
extern float lbl_8055B1D0;
