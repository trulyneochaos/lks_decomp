// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8049BD34[3];
extern char lbl_80557A30[];
int fn_803C9838(char *base, int size, unsigned int count, int stride, int (*cmp)(char *, int));
void fn_802319DC();
int fn_8020A2A4();
int fn_8020A2B4();
void fn_80231A80(int param_1, int param_2, unsigned int param_3)
{
    unsigned short v;
    int a;
    int b;
    int c;

    c = param_2 / 10;
    v = c;
    a = fn_803C9838((char *)&v, *(int *)(lbl_80557A30 + 0x10c), *(unsigned short *)(lbl_80557A30 + 0x12a), 0xc, fn_8020A2A4);
    b = fn_803C9838((char *)&v, *(int *)(lbl_80557A30 + 0x104), *(unsigned short *)(lbl_80557A30 + 0x122), 8, fn_8020A2B4);
    fn_802319DC(param_1, *(unsigned short *)(a + (param_3 & 0xffff) * 2 + 8));
}
