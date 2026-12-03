// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(int, int);
int fn_8026C068(int *self, int a, int b, int c, float f)
{
    int *p = (int *)fn_80122A28(0, 2);
    int result;

    if (p != 0)
        p -= 3;
    if (p == 0)
        return 0;
    (*(void (**)(void))(*(int *)p + 0x80))();
    result = 0;
    if (self[0] == 3 && self[1] != 0)
        result = 1;
    if (result != 0) {
        if (*(int *)self[1] == 1) {
            *(float *)(self[1] + 4) = f;
            result = 1;
        }
    }
    return result;
}
extern void *fn_80122A28(int, int);

static void fn_8026C068_impl(int *self, float f)
{
    int *p = (int *)fn_80122A28(0, 2);

    if (p != 0)
        p -= 3;
    if (p == 0)
        return;
    (*(void (**)(void))(*(int *)p + 0x80))();
}
