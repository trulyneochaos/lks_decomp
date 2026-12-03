// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char fn_8027B210(unsigned char *);

extern char lbl_8047EA50[];
extern void fn_8045BE3C(const char *, int, const char *);
extern unsigned char fn_8027B210(unsigned char *);
extern void fn_80293D74(char *, int, int, int, int);
void fn_80297154(unsigned char *self, int a1, int a2, int a3)
{
    char *t;
    int v;
    if (a1 == 0) {
        t = lbl_8047EA50;
        fn_8045BE3C(t, 0x5a, t + 0x12);
    }
    (*(void (**)(unsigned char *))(*(int *)self + 0x20))(self);
    v = fn_8027B210(self);
    fn_80293D74((char *)self + 0x100, a1, a2, a3, v);
}
