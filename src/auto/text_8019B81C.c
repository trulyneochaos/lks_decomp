// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern void fn_803CCA5C(int, int, va_list);
#pragma use_lmw_stmw on
int fn_8019B81C(int a, int b, ...)
{
    va_list ap;
    int r = a;

    va_start(ap, b);
    fn_803CCA5C(r, b, ap);
    return r;
}
