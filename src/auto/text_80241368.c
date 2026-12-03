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

extern char lbl_804A7C28;
void fn_80241564(Node *n, Node *src);
void fn_80241440(Entry *dst, Node *node, Entry *a, Entry *b);
