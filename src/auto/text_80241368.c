// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node Node;
struct Node {
    void *vtable;
    Node *next;
    int index;
};

typedef struct Entry {
    void *vtable;
    Node *head;
    Node *tail;
} Entry;

extern char lbl_804A7C28[];
void fn_80241564(Node *n, Node *src);
void fn_80241440(Entry *dst, Node *node, Entry *a, Entry *b);

void fn_80241368(Entry *dst, Node *node, Entry *src)
{
    Node tmp;
    Entry head;
    Entry tail;
    int i;

    fn_80241564(&tmp, node);
    i = src->tail->index;
    if (i == tmp.index) {
        fn_80241564(node, (Node *)dst);
        return;
    }

    if (i >= 0) {
        i = (i + 1) % 33;
    }
    head.vtable = (void *)&lbl_804A7C28;
    head.head = src->head;
    head.tail = src->tail;
    tail.vtable = (void *)&lbl_804A7C28;
    tail.head = (Node *)src->tail->index;
    tail.tail = (Node *)i;
    fn_80241440(dst, node, &head, &tail);
}
