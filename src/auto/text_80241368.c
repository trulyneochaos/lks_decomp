// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node Node;
struct Node {
    void *vtable;
    Node *next;
    unsigned short index;
    unsigned short pad;
};

typedef struct Entry {
    void *vtable;
    Node *head;
    Node *tail;
} Entry;

extern char lbl_804A7C28;
void fn_80241564(Node *n, Node *src);
void fn_80241440(Entry *dst, Node *node, Entry *a, Entry *b);

void fn_80241368(Entry *dst, Node *node, Entry *src)
{
    Node tmp;
    Entry e;
    Entry f;
    int i;
    int idx;

    fn_80241564(&tmp, node);
    if (src->tail->index == tmp.index) {
        fn_80241564(node, (Node *)dst);
        return;
    }

    idx = src->tail->index;
    i = idx;
    if (i >= 0) {
        i = (i + 1) % 33;
    }
    e.head = src->head;
    e.tail = src->tail;
    f.head = src->head;
    f.tail = (Node *)i;
    e.vtable = (void *)&lbl_804A7C28;
    f.vtable = (void *)&lbl_804A7C28;
    fn_80241440(dst, node, &e, &f);
}
