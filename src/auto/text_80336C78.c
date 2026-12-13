// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804983EC[];
extern char lbl_804983D2[];
extern char lbl_805550CF[];
extern char lbl_80556D3C[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int *fn_8007C9BC(void *, void *);
extern char lbl_805550CF[1];
extern char lbl_80556D3C[1];
int fn_80336C78(int *self)
{
    int b[1];
    int a[1];
    int off;
    if (*self == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804983EC, 0x72, lbl_804983D2, lbl_805550CF, lbl_80556D3C);
    }
    off = *(int *)(*self + 0xc);
    if (off != 0) {
        return *fn_8007C9BC(a, (char *)*self + off);
    }
    return *fn_8007C9BC(b, 0);
}
