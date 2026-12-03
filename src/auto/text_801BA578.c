// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801BA658(int *p, int v);
void fn_80066E50(int *p, int v);
int fn_8032CD68(int *p, int v);
int fn_801BA6AC(int *p, int v);
int fn_8032DEE4(int *p, int v);
int fn_801BA7C4(int *p);
int fn_801BA82C(int *p);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_801BA578(char *self, int *param_2)
{
    int a;
    int b;

    if (*param_2 != 0) {
        fn_801BA658(&a, 0);
        fn_80066E50(&b, 0);
        a = fn_8032CD68(param_2, 0);
        b = fn_8032DEE4(param_2, fn_801BA6AC(&a, 0));
        if (fn_801BA7C4(&b) != 0) {
            *(int *)(self + 0x1e8) = fn_801BA82C(&b);
        }
        a = fn_8032CD68(param_2, 1);
        b = fn_8032DEE4(param_2, fn_801BA6AC(&a, 0));
        if (fn_801BA7C4(&b) != 0) {
            *(int *)(self + 0x1ec) = fn_801BA82C(&b);
        }
    }
}
