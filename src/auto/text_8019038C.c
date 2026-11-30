// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x1430];
    int a;
    int b;
    int c;
} S8019038C;

void fn_8019038C(S8019038C *p, int param_2)
{
    p->a = 1;
    p->c = param_2;
    p->b = 0;
}

void fn_801903A4(int param_1, int param_2) {
    int zero = 0;
    *(int *)(param_1 + 0x1430) = 2;
    *(int *)(param_1 + 0x1438) = param_2;
    *(int *)(param_1 + 0x1434) = zero;
}

