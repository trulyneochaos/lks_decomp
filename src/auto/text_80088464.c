// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct {
    char pad[8];
    int field;
} Self;

typedef struct {
    char pad[4];
    float val;
} FloatArg;

void fn_80087ACC(int *, int, int);
int fn_80088A74(int, int, unsigned int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80088464(int self, int a, unsigned int flags, int *obj)
{
    float f;
    int tmp;
    int flag;

    f = *(float *)&a;
    if (a != 0) {
        if (obj != 0) {
            if (*(int *)(self + 8) != 0) {
                if ((flags & 0x10) == 0) {
                    flag = 1;
                } else {
                    flag = 0;
                }
                (*(void (**)(int *, int, int))(*(int *)obj + 0x3c))(obj, 0, 0);
                tmp = fn_80088A74(self, a, flags, -1);
                fn_80087ACC((int *)(self + 0x20), tmp, flag);
                (*(void (**)(int *, int, int))(*(int *)obj + 0x34))(obj, *(int *)(self + 8), 0);
            }
        }
    }
    (void)f;
}
