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

#pragma optimize_for_size on
int fn_8008FBA8(int *p, int *x)
{
    int *tail;
    if (p[0] == 0) {
        p[0] = (int)x;
    } else {
        tail = find_tail((int *)p[0]);
        tail[2] = (int)x;
        if (x != 0) {
            x[1] = (int)tail;
        }
    }
    x[3] = p[3];
    x[5] = (int)p;
    if (++p[3] == 0) {
        p[3] = 1;
    }
    return x[3];
}
#pragma optimize_for_size reset
void fn_8008FC18(LNode **head, LNode *n)
{
    LNode *prev, *next;

    if (n == 0) return;
    if (n == 0) return;
    if (*head == n) *head = (*head)->next;
    prev = n->prev;
    next = n->next;
    if (prev != 0) prev->next = next;
    if (next != 0) next->prev = prev;
    n->next = 0;
    n->prev = 0;
}

