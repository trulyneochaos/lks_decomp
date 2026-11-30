// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
extern int fn_800683D8();
extern void fn_80100ED8(char *, int);
extern void fn_80107740(char *, int);
extern void fn_800FDDB8(char *, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80066350(char *p, int v) {
    if (fn_800683D8() != 0 || *(unsigned int *)(*(char **)(p + 0x17fc) + 0x5a8) == 1) {
        fn_80100ED8(*(char **)(p + 0x17fc) + 0x5d8, v);
    } else {
        fn_80107740(p + 0xc8, v);
        fn_800FDDB8(p + 4, v);
    }
}
