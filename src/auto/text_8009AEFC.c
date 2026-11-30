// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct { int v; } Handle;
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8009AE8C(char *p);
extern Handle fn_8007C9BC(int v);
extern int fn_803327B0(Handle h, int *a);
void fn_8009AEFC(char *self, int *arg)
{
    if (fn_8009AE8C(self) != 0) {
        int a;
        a = *arg;
        fn_803327B0(fn_8007C9BC(*(int *)(self + 4)), &a);
    }
}
