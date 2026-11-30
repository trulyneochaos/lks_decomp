// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct { int v; } Handle;
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8009AE8C(char *p);
extern void fn_8007C9BC(int *p, int v);
extern int fn_803327B0(int *a, int *b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8009AEFC(char *self, int *arg)
{
    if (fn_8009AE8C(self) != 0) {
        int a;
        int b;
        int c;
        a = *arg;
        fn_8007C9BC(&b, *(int *)(self + 4));
        c = b;
        fn_803327B0(&c, &a);
    }
}
