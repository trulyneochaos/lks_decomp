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
extern void *__builtin_va_info(va_list *);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern int fn_803CD4C8(const char *, const char *, int, va_list, int);
extern char lbl_804D6AE8[];

int fn_803CE380(char *param_1, int param_2, va_list ap)
{
    if (param_1 == 0 || *param_1 == 0) {
        return -1;
    }
    return fn_803CD4C8(lbl_804D6AE8, param_1, param_2, ap, 0);
}

int fn_803CE2B8(char *param_1, int param_2, ...)
{
    va_list ap;
    va_start(ap, param_2);
    if (param_1 == 0 || *param_1 == 0) {
        return -1;
    }
    return fn_803CD4C8(lbl_804D6AE8, param_1, param_2, &ap[0], 0);
}
