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

extern void fn_803CCA5C(char *, const char *, va_list);
extern void fn_8021EE0C(int, int, int, void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8021EF9C(int a, int b, int c, const char *fmt, ...)
{
    va_list ap;
    char buf[0x11c];

    va_start(ap, fmt);
    fn_803CCA5C(buf, fmt, ap);
    fn_8021EE0C(a, b, c, buf + 0);
}
