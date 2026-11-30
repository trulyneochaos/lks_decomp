// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on
typedef struct P8 { int a; int b; } P8;
extern int fn_802BE78C(void);
extern P8 fn_802BF6F4(int, int);
extern void fn_802BE95C(int, int);
extern void fn_8014A618(void*, int);
// split_file divides it into the game's real files (file_status shows its range).

void fn_8014A688(char* self) {
    int k = *(int*)(self + 0x384);
    if (fn_802BE78C() != 0) {
        P8 r = fn_802BF6F4(fn_802BE78C(), k);
        if (r.a != 0) {
            fn_802BE95C(r.a, -1);
        }
    }
    fn_8014A618(self, 0);
}
