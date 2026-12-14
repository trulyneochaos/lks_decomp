// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B126C[];
extern char lbl_804B1248[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
typedef unsigned long ulong;
typedef struct Node Node;
struct Node {
    Node *next;
    struct Obj *obj;
    unsigned char pad0[5];
    unsigned char flag;
    unsigned char pad;
        unsigned short id;
};
struct Obj;
typedef struct NodeList NodeList;
struct NodeList {
    unsigned char pad0[0x20];
    Node *first;
    unsigned char pad1[4];
    struct Obj *unk28;
    unsigned char pad2[0x8f];
    unsigned char unkBB;
};
typedef struct Obj Obj;
struct Obj {
    void **vtable;
};
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80389084(char *self, unsigned int arg)
{
    Node *list;
    Node *node;
    Obj *obj;

    list = (Node *)(self + 0x20);
    for (node = *(Node **)(self + 0x20); node != list; node = node->next) {
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B126C, 0x23d, lbl_804B1248);
        }
        if (node->flag == 0) {
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B126C, 0x23d, lbl_804B1248);
            }
            obj = *(Obj **)((char *)node + 8);
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B126C, 0x23d, lbl_804B1248);
            }
            ((void (*)(Obj *, unsigned short, char *))obj->vtable[7])(obj, node->id, self);
        }
    }
    if ((self[0xbb] & 1) || (arg & 1) == 0) {
        Obj *v = *(Obj **)(self + 0x28);
        if (v != 0) {
            ((void (*)(Obj *))v->vtable[7])(v);
        }
    }
}
