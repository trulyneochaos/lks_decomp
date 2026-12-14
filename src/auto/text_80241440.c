// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Node Node;
struct Node {
    void *vtable;
    Node *next;
    int index;
    unsigned short unk;
};

typedef struct Entry {
    void *vtable;
    Node *head;
    Node *tail;
} Entry;

typedef struct Blk {
    unsigned short chunks[3];
} Blk;

extern char lbl_804A7C28;

void fn_80241564(Node *n, Node *src);
void fn_80241440(Node *dst, Node *node, Node *a, Node *b)
{
    Node tmp;
    Node tmp2;
    Node *p;
    Node *q;
    int i;
    int j;

    fn_80241564(&tmp, node);
    if (a[2].index == tmp.index) {
        fn_80241564(node, dst);
        return;
    }

    p = a[1].next;
    q = b[1].next;
    i = a[2].index;
    j = b[2].index;
    while (j != a[2].index) {
        p[i].next = q[j].next;
        p[i].index = q[j].index;
        if (i >= 0) {
            i = (i + 1) % 33;
        }
        if (j >= 0) {
            j = (j + 1) % 33;
        }
    }

    fn_80241564(&tmp2, node);
    if (j == tmp2.index) {
        q[j].next = (Node *)i;
        dst[0].next = (Node *)lbl_804A7C28;
        dst[1].next = a[1].next;
        dst[2].next = a[2].next;
    }
}
