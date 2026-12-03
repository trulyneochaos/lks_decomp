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
extern char lbl_804D6AE8[];
extern char lbl_8055754C;
extern char lbl_804D6B48[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern int OSDisableScheduler(void);
extern void fn_803B0FA0(int);
extern void fn_803B0FE4(int);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

void fn_8045BB20(int a, int b, ...)
{
    va_list ap;
    va_start(ap, b);
}

int fn_8045BB88(char *p)
{
    int en = OSDisableInterrupts();
    int n = *(unsigned short *)(p + 0xc) - *(unsigned short *)(p + 0x10);
    int r;
    if (n < 0) {
        n += *(unsigned short *)(p + 6);
    }
    n = (unsigned short)n;
    if (*(unsigned short *)(p + 0xe) != 0) {
        n = (unsigned short)(n + 1);
    }
    r = *(int *)(p + 0x14) + n;
    OSRestoreInterrupts(en);
    return r;
}

void fn_8045BBF4(int a, ...)
{
    va_list ap;
    va_start(ap, a);
    if (lbl_805585DC == 0) {
        fn_8006FCF4(a, ap);
    }
}

void fn_8045BC8C(unsigned int *p)
{
    unsigned int i = 0;
    fn_8045BBF4((int)lbl_804D6AE8);
    fn_8045BBF4((int)(lbl_804D6AE8 + 0x28));
    for (;;) {
        if (p == 0) break;
        if ((unsigned int)p + 1 > 0xfffe) break;
        if (((unsigned int)p & 0x80000000) == 0) break;
        fn_8045BBF4((int)(lbl_804D6AE8 + 0x48), p[0], p[1]);
        fn_8045BBF4((int)&lbl_8055754C);
        i++;
        p = (unsigned int *)*p;
        if (i >= 0x10) break;
    }
}

void fn_8045C06C(void)
{
    char *p = (char *)lbl_805585DC;
    if (p != 0) {
        *(unsigned char *)(p + 0x22) = 0;
    }
}

