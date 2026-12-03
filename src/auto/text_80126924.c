// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80126924(int *self, int arg)
{
    int **node;
    int count;

    count = 0;
    self[1] = *self;
    for (;;) {
        node = (int **)self[1];
        if (node == 0) {
            node = 0;
        } else {
            self[1] = (int)node[2];
        }
        if (node == 0)
            break;
        if (arg == ((int (*)(void *))node[0][5])(node))
            count++;
    }
    self[1] = 0;
    return count;
}

typedef struct Node80126924 {
    void **vtable;
    struct Node80126924 *next;
} Node80126924;
