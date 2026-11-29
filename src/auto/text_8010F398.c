// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node { int pad; struct Node *prev; struct Node *next; } Node;

void fn_8010F398(Node **head, Node *n) {
    Node *prev, *next;
    if (n == 0) return;
    if (*head == n) *head = (*head)->next;
    prev = n->prev;
    next = n->next;
    if (prev != 0) prev->next = next;
    if (next != 0) next->prev = prev;
    n->next = 0;
    n->prev = 0;
}
