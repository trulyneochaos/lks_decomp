// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node {
    int unk0;
    struct Node *next;
    int unk8;
} Node;

int fn_8010FB78(int, int, int, int);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8011017C(int self, int a, int b, int count)
{
    int head;
    int *p;
    int *q;
    int done;
    int node;
    int got;

    if (a == 0)
        return 0;
    if (b == 0 || count == 0)
        return 0;

    head = *(int *)(self + 8);
    done = 0;
    q = (int *)(self + 8);
    node = head;
    p = (int *)(self + 8);
    got = 0;
    while (node != 0) {
        int n = fn_8010FB78(node, a, b, count);
        count = count - n;
        got = got + n;
        b = b + n * 0x24;
        if (count == 0)
            return got;
        node = *(int *)(node + 4);
    }
    return got;
}
