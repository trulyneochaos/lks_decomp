// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).#pragma optimize_for_size on
typedef struct Node {
    char pad[8];
    struct Node *next;
    char pad2[0xD];
    unsigned char kind;
} Node;
typedef struct {
    Node *head;
    Node *cur;
} List;

int fn_80090660(List *list, unsigned int kind) {
    Node *n;
    int count = 0;
    list->cur = list->head;
    while (1) {
        n = list->cur;
        if (n == 0) {
            n = 0;
        } else {
            list->cur = n->next;
        }
        if (n == 0) break;
        if (kind == n->kind) count++;
    }
    list->cur = 0;
    return count;
}
