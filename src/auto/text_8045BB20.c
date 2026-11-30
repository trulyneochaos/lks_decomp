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
extern void *lbl_805585DC;
extern void fn_8006FCF4(int, va_list);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

void fn_8045BB20(int a, int b, ...)
{
    va_list ap;
    va_start(ap, b);
}

void fn_8045C06C(void)
{
    char *p = (char *)lbl_805585DC;
    if (p != 0) {
        *(unsigned char *)(p + 0x22) = 0;
    }
}

