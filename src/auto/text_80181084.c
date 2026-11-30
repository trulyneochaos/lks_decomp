// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_801C7C0C(void);
int fn_80180A94(void *self);
int fn_80072CAC(void);
int fn_801C8144(int a, int b);
void fn_80180EFC(void *self, int a, int b, int c, int d, int e);
void fn_80181084(void *self, int a, int b)
{
    int x = fn_801C7C0C();
    int y = fn_80180A94(self);
    int z = fn_80072CAC();
    int v = z - 0x4b000;
    int w = fn_801C8144(x, b);
    fn_80180EFC(self, a, v, v - 0x19000, y, w);
}
