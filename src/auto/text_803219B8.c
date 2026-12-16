// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef int (*cmp_t)(int a, int b);

extern int lbl_80556C18;
extern void fn_803220A8(int *lo, int *hi, cmp_t cmp, int *base);
extern void fn_80321D30(int *lo, int *hi, cmp_t cmp);
