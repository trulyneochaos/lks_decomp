// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556D38;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern unsigned int fn_80336D80(unsigned int *p, int offset);
extern int fn_8032D074(int **p);
void fn_80337A2C(const int *self)
{
    int *v;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556D38);
    v = (int *)fn_80336D80((unsigned int *)self, *(int *)(self[0] + 0x2c));
    fn_8032D074(&v);
}
