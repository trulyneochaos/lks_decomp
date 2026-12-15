// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma use_lmw_stmw on

int fn_80052AA4(const int *entry);
char *fn_8020B658(char *self, unsigned int i);
int OSReport(const char *fmt, ...);
extern char lbl_804DF54C[];
extern unsigned short lbl_805579B4;
extern char lbl_804744A1[];
int fn_8020B4B4(unsigned int a, char *args)
{
    unsigned short idx = lbl_805579B4;
    char *obj;
    signed char n;

    lbl_805579B4 = idx + 1;
    obj = fn_8020B658(lbl_804DF54C + 0x18, idx);
    if (obj != 0) {
        *(int *)(obj + 4) = fn_80052AA4((const int *)args);
        *(unsigned short *)(obj + 8) = (unsigned short)fn_80052AA4((const int *)(args + 8));
        *(float *)(obj + 0xc) = (float)fn_80052AA4((const int *)(args + 0x10));
        *(float *)(obj + 0x10) = (float)fn_80052AA4((const int *)(args + 0x18));
        *(float *)(obj + 0x14) = (float)fn_80052AA4((const int *)(args + 0x20));
        n = (signed char)fn_80052AA4((const int *)(args + 0x28));
        *(signed char *)(obj + 0x18) = n;
        if (n < 0 || n > 3) {
            OSReport(lbl_804744A1 + 0x68, lbl_805579B4 - 1);
            OSReport(lbl_804744A1 + 0x80, *(int *)(obj + 4));
        }
        *(unsigned short *)(obj + 0x1a) = (unsigned short)fn_80052AA4((const int *)(args + 0x30));
        if (a > 7) {
            *(unsigned short *)(obj + 0x1e) = (unsigned short)fn_80052AA4((const int *)(args + 0x38));
        }
        if (a > 8) {
            *(unsigned char *)(obj + 0x19) = (unsigned char)fn_80052AA4((const int *)(args + 0x40));
        }
        if (a > 9) {
            *(unsigned short *)(obj + 0x1c) = (unsigned short)fn_80052AA4((const int *)(args + 0x48));
        }
        *(unsigned char *)(obj + 0x20) = (unsigned char)fn_80052AA4((const int *)(args + 0x50));
        *(unsigned short *)(obj + 0x22) = (unsigned short)fn_80052AA4((const int *)(args + 0x58));
        *(unsigned short *)(obj + 0x24) = (unsigned short)fn_80052AA4((const int *)(args + 0x60));
    }
    return 1;
}
