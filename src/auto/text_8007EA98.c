// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80498416[];
extern char lbl_804983FC[];
extern char lbl_805550CF;
extern char lbl_80556D38;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int fn_8007C0BC(void *);
extern void *fn_8007E62C(void);
extern int fn_80337CD8(void *);
extern int fn_80337BC0(void *, int);
extern void *fn_80317F38(void *, int, int);
extern int fn_803178BC(void *, int);
extern void fn_803345C4(void *, int);
extern unsigned int fn_8007EC18(void **);
extern char lbl_80554F78[];
extern char lbl_80497398[];

static void *fn_8007EA98_check(void *p)
{
    if (p == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80554F78, 0xd2, lbl_80497398);
    return p;
}
void fn_8007EA98(char *self, int x)
{
    int m;
    int list;
    int count;
    int i;
    int a;
    int b;

    if (fn_8007C0BC(self)) {
        m = (int)fn_8007E62C();
        a = *(int *)(m + 0xec);
        fn_8007EA98_check(&a);
        list = (int)fn_8007EA98_check(&b);
        if (list != 0) {
            switch (*(int *)(self + 4)) {
            case 1:
                m = (int)fn_8007E62C();
                for (i = 0; i < list; i++) {
                    fn_80317F38(&b, m, i);
                    fn_8007EA98_check(&a);
                    count = fn_803178BC(&a, 0);
                    if (count != 0) {
                        fn_803345C4(&a, x);
                    }
                }
                break;
            case 2:
                for (i = 0; i < list; i++) {
                    fn_80337BC0(&b, i);
                    count = (int)fn_8007EA98_check(&a);
                    if (count != 0) {
                        fn_803345C4(&a, x);
                    }
                }
                break;
            }
        }
    }
}
