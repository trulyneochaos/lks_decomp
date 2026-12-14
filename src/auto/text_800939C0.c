// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D846C[];
extern float lbl_80558E30, lbl_80558E34;
extern void fn_8008D354(int a);
extern void fn_8005923C(char *p, float v);
void fn_800939C0(char *self)
{
    char *p;
    float f;

    fn_8008D354(lbl_804D846C[0x3c]);
    if (lbl_804D846C[0x3c] != 0)
        f = lbl_80558E30;
    else
        f = lbl_80558E34;
    {
        int i;
        i = 0;
        for (p = self + 0x134; i < 0x10; i++, p += 0x14c)
            fn_8005923C(p, f);
    }
}
