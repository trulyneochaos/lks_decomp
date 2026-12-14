// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node { int pad0; struct Node *prev; struct Node *next; } Node;

static inline int *find_tail(int *cur) {
    if (cur == 0) {
        return 0;
    }
    while (cur[2] != 0) {
        cur = (int *)cur[2];
    }
    return cur;
}
