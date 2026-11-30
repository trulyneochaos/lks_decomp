// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern void fn_800EB034(void*, int, int);
extern void fn_800EB03C(void*, int, int);
void fn_800F6AA4(char* self, int a, int b, int c, int d) {
    char* p;
    unsigned int i;
    p = *(char**)(self + 8);
    for (i = 0; i < *(unsigned int*)(self + 4); ) {
        fn_800EB034(p, a, b);
        fn_800EB03C(p, c, d);
        i++;
        p += 0x198;
    }
}
