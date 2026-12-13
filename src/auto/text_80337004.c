// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556D38;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_80336D80(void *, int);
extern void fn_8032D074(void *);
void fn_80337004(const int *self)
{
    int tmp;
    if (self[0] == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556D38);
    tmp = fn_80336D80((void *)self, *(int *)(self[0] + 0x14));
    fn_8032D074(&tmp);
}
