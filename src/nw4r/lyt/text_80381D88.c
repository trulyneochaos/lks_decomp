// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node Node;
struct Node {
    Node *next;
    Node *prev;
    unsigned int id;
    unsigned short unk_0xc;
    unsigned char unk_0xe;
    char pad[1];
};

typedef struct {
    char pad[4];
    Node *head;
} List;

extern const char lbl_80492304[];
extern const char lbl_804B126C[];
extern const char lbl_804B1248[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern Node *Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(int *count, Node **it);

#pragma use_lmw_stmw on
void fn_80381D88(List *list, unsigned int id)
{
    Node *cur;
    Node *next;
    Node *node;
    Node *removed;

    if (list == 0) {
        Panic__Q24nw4r2dbFPCciPCce((const char *)0x80492304, 0x415, (const char *)0x80492347);
    }
    next = list->head;
    cur = (Node *)&list->head;
    while (next != cur) {
        node = next;
        next = node->next;
        if (id != 0) {
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce((const char *)0x804B126C, 0x23d, (const char *)0x804B1248);
            }
            if (node->id != id) continue;
        }
        removed = node;
        Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator((int *)list, &removed);
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce((const char *)0x804B126C, 0x23d, (const char *)0x804B1248);
        }
        node->id = 0;
        node->unk_0xc = 0;
        node->unk_0xe = 0;
    }
}
