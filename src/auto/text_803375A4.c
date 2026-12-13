// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, const char *, ...);
extern int fn_80336D80(void *, int);
extern void fn_8032D074(int *);
extern const char lbl_80498416[];
extern const char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556D38;
void fn_803375A4(const int *self)
{
    int tmp;

    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498416, 0x72, lbl_804983FC, &lbl_805550CF, &lbl_80556D38);
    }
    tmp = fn_80336D80((void *)self, *(int *)(*self + 0x20));
    fn_8032D074(&tmp);
}
