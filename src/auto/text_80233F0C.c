// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

void fn_80232BEC(void *self, int a, int b);
int fn_8005FE94(int);
int fn_801917E0(int, int);
void fn_80233F0C(char *self)
{
    unsigned int i;
    char *p;
    int flag;

    for (i = 0; i < 0x32; i++) {
        p = self + i * 0x18 + 0x39b8;
        if (p[0] == 1) {
            int v = *(int *)(p + 4) + 1;
            *(int *)(p + 4) = v;
            if (*(int *)(p + 8) < v) {
                flag = 1;
                if (*(int *)(p + 0x14) != 0) {
                    if (fn_801917E0(fn_8005FE94(0), *(int *)(p + 0x14)) != 0) {
                        flag = 0;
                    }
                }
                if (flag != 0) {
                    fn_80232BEC(self, *(int *)(p + 0xc), *(int *)(p + 0x10));
                }
                *(int *)(p + 0xc) = 0;
                *(int *)(p + 0x10) = 0;
                *(int *)(p + 4) = 0;
                *(int *)(p + 8) = 0;
                *(int *)(p + 0x14) = 0;
                p[0] = 0;
            }
        }
    }
}
