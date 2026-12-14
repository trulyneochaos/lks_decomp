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
extern void *sAssertionConsole__Q24nw4r2db_805585DC;
extern void fn_8006FCF4(int, void *);
extern char lbl_804D6AE8[];
extern char lbl_8055754C;
extern void ShowStack___Q24nw4r2dbFUl(unsigned int *);
extern char lbl_804D6B48[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern int OSDisableScheduler(void);
extern void VISetPreRetraceCallback(int);
extern void VISetPostRetraceCallback(int);
extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);

void Console_Printf__Q24nw4r2dbFPQ44nw4r2db6detail11ConsoleHeadPCce(int a, int b, ...);

int Console_GetTotalLines__Q24nw4r2dbFPQ44nw4r2db6detail11ConsoleHead(char *p);

void Assertion_Printf___Q24nw4r2dbFPCce(int a, ...)
{
    va_list ap;
    va_start(ap, a);
    if (sAssertionConsole__Q24nw4r2db_805585DC == 0) {
        fn_8006FCF4(a, ap);
    }
}

void ShowStack___Q24nw4r2dbFUl(unsigned int *p)
{
    unsigned int i = 0;
    Assertion_Printf___Q24nw4r2dbFPCce((int)lbl_804D6AE8);
    Assertion_Printf___Q24nw4r2dbFPCce((int)(lbl_804D6AE8 + 0x28));
    for (;;) {
        if (p == 0) break;
        if ((unsigned int)p + 1 > 0xffff) break;
        if (((unsigned int)p & 0x80000000) == 0) break;
        Assertion_Printf___Q24nw4r2dbFPCce((int)(lbl_804D6AE8 + 0x48), p, p[0], p[1]);
        Assertion_Printf___Q24nw4r2dbFPCce((int)&lbl_8055754C);
        i++;
        p = (unsigned int *)*p;
        if (i >= 0x10) break;
    }
}

extern void Console_Printf__Q24nw4r2dbFPQ44nw4r2db6detail11ConsoleHeadPCce(int a, int b, ...);
extern int Console_GetTotalLines__Q24nw4r2dbFPQ44nw4r2db6detail11ConsoleHead(char *);
void VPanic__Q24nw4r2dbFPCciPCcP16__va_list_structb(int a, int b, void *ap, int halt)
{
    int en;
    char *p = (char *)sAssertionConsole__Q24nw4r2db_805585DC;
    (void)p;
    OSDisableInterrupts();
    OSDisableScheduler();
    VISetPreRetraceCallback(0);
    VISetPostRetraceCallback(0);
    ShowStack___Q24nw4r2dbFUl((unsigned int *)en);
    if (sAssertionConsole__Q24nw4r2db_805585DC != 0) {
        Console_Printf__Q24nw4r2dbFPQ44nw4r2db6detail11ConsoleHeadPCce((int)sAssertionConsole__Q24nw4r2db_805585DC, (int)lbl_804D6B48, a, b);
        Console_Printf__Q24nw4r2dbFPQ44nw4r2db6detail11ConsoleHeadPCce((int)sAssertionConsole__Q24nw4r2db_805585DC, (int)&lbl_8055754C);
        p = (char *)sAssertionConsole__Q24nw4r2db_805585DC;
        {
            char *q = (char *)sAssertionConsole__Q24nw4r2db_805585DC;
            unsigned short cur = *(unsigned short *)(q + 0x20);
            int d = Console_GetTotalLines__Q24nw4r2dbFPQ44nw4r2db6detail11ConsoleHead(q) - cur;
            if (d < 0) {
                d = 0;
            }
            *(int *)(p + 0x18) = d;
        }
        ((char *)sAssertionConsole__Q24nw4r2db_805585DC)[0x22] = 1;
    } else {
        OSReport(lbl_804D6B48, a, b);
        fn_8006FCF4((int)lbl_804D6B48, ap);
        OSReport(&lbl_8055754C);
    }
    if (halt != 0) {
        PPCHalt();
    }
}

void Panic__Q24nw4r2dbFPCciPCce(int a, int line, int msg, ...)
{
    va_list ap;
    va_start(ap, msg);
    VPanic__Q24nw4r2dbFPCciPCcP16__va_list_structb(a, line, ap, 1);
    PPCHalt();
}

void fn_8045C06C(void)
{
    char *p = (char *)sAssertionConsole__Q24nw4r2db_805585DC;
    if (p != 0) {
        *(unsigned char *)(p + 0x22) = 0;
    }
}

