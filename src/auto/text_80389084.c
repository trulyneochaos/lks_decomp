// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804B126C[];
extern char lbl_804B1248[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
typedef unsigned long ulong;
typedef struct Node Node;
struct Node {
    Node *next;
    unsigned char pad[5];
    unsigned char flag;
    unsigned char pad2;
    unsigned short id;
};
typedef struct Obj Obj;
struct Obj {
    void **vtable;
};
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80389084(char *self, unsigned int arg)
{
    char *list;
    char *node;
    char *obj;

    node = *(char **)(self + 0x20);
    list = self + 0x20;
    goto check;
    while (1) {
        if (node == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804B126C, 0x23d, lbl_804B1248);
        }
        if (*(unsigned char *)(node + 0xe) == 0) {
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B126C, 0x23d, lbl_804B1248);
            }
            obj = *(char **)(node + 8);
            if (node == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804B126C, 0x23d, lbl_804B1248);
            }
            ((void (*)(char *, unsigned short, char *))(*(void **)(*(int *)obj + 0x1c)))(obj, *(unsigned short *)(node + 0xc), self);
        }
        node = *(char **)node;
    check:
        if (node == list) break;
    }
    if ((self[0xbb] & 1) || (arg & 1) == 0) {
        char *v = *(char **)(self + 0x28);
        if (v != 0) {
            ((void (*)(char *))(*(void **)(*(int *)v + 0x1c)))(v);
        }
    }
}
