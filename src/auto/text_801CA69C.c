// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned short *lbl_80555F58;
extern int fn_801CB904(int, unsigned short *);
extern short strtoul(int, int, int);
void fn_801CA69C(int param_1, unsigned char **param_2)
{
    int str = fn_801CB904(0, lbl_80555F58);
    if (!str) {
        *(*param_2)++ = 0x1c;
        *(*param_2)++ = 7;
        *(unsigned short *)*param_2 = 0xc0c0;
        *param_2 += 2;
    } else {
        unsigned short value = strtoul(str, 0, 10);
        *(*param_2)++ = 0x1c;
        *(*param_2)++ = 7;
        *(unsigned short *)*param_2 = value;
        *param_2 += 2;
    }
}
