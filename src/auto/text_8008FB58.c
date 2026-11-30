// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct LNode { int unk0; struct LNode *prev; struct LNode *next; unsigned int key; } LNode;
typedef struct LIter { LNode *head; LNode *cur; } LIter;

static inline int *find_tail(int *cur) {
    if (cur == 0) {
        return 0;
    }
    while (cur[2] != 0) {
        cur = (int *)cur[2];
    }
    return cur;
}

LNode *fn_8008FB58(LIter *it, unsigned int key)
{
    LNode *n;
    it->cur = it->head;
    for (;;) {
        n = it->cur;
        if (n == 0) n = 0;
        else it->cur = n->next;
        if (n == 0) break;
        if (key == n->key) return n;
    }
    it->cur = 0;
    return 0;
}
