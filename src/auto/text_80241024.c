// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node Node;
struct Node {
    void *vtable;
    unsigned short prev;
    unsigned short cur;
    unsigned short index;
    unsigned short fieldE;
    unsigned short field10;
};
typedef struct Entry2 {
    void *vtable;
    unsigned short field4;
    unsigned short pad6;
    unsigned short field8;
    unsigned short padA;
    unsigned short fieldC;
    unsigned short padE;
    unsigned short field10;
} Entry2;
typedef struct Node2 {
    unsigned short pad;
    unsigned short field2;
};
typedef struct Wrap Wrap;
struct Wrap {
    void *vtable;
    Node *head;
    union {
        Node *tail;
        int taili;
    };
};
extern void *memset(void *dst, int val, unsigned long n);

extern void fn_80241304(Wrap *dst, void *node);
extern void fn_80241368(Wrap *dst, void *node, Wrap *src);
extern void fn_80241564(Wrap *dst, void *src);
extern void fn_8023E110(void *qdb, int n, void *entry);
extern void *fn_8005FE94(int);
extern char fn_80181F7C(char *p, int x);
extern void fn_80181F70(char *p, int x, int v);
extern void *fn_8017FA20(void);
extern void fn_8017FFCC(void *p, unsigned short tag, int v);
extern char lbl_804A7C28[];

int fn_80241024(char *self)
{
    Wrap cur;
    Wrap nxt;
    Wrap s;
    char *base;
    int found;
    int i;
    unsigned short tag;

    base = (char *)fn_8005FE94(0) + 0x32030;
    fn_80241304(&cur, *(Node **)(self + 0x1c48));
    found = 0;
    for (i = 0; (Node *)i != cur.tail; i = (i + 1) % 0x21) {
        if (cur.head[i].index == 1) {
            memset(&s, 0, 0x18);
            fn_8023E110(self + 0x1c4c, cur.head[i].cur, &s);
            tag = *(unsigned short *)((char *)s.tail + 0xa);
            if (tag >= 0x1fa4 && tag < 0x2198) {
                fn_80181F70(base, tag - 0x1f00, 0);
            }
            fn_8017FFCC(fn_8017FA20(), cur.head[i].field10, 1);
            found = 1;
            break;
        }
        if (cur.head[i].index == 2) {
            memset(&s, 0, 0x18);
            fn_8023E110(self + 0x1c4c, cur.head[i].cur, &s);
            fn_8017FA20();
            fn_8017FFCC(fn_8017FA20(), cur.head[i].field10, 1);
            found = 1;
            break;
        }
        if (cur.head[i].index == 4) {
            memset(&s, 0, 0x18);
            fn_8023E110(self + 0x1c4c, cur.head[i].cur, &s);
            tag = *(unsigned short *)((char *)s.tail + 0xa);
            if (tag >= 0x1fa4 && tag < 0x2198) {
                fn_80181F70(base, tag - 0x1f00, -2);
            }
            fn_8017FFCC(fn_8017FA20(), cur.head[i].field10, 1);
            found = 1;
            break;
        }
        if (cur.head[i].index == 5) {
            *(unsigned short *)(self + 0x6852) = cur.head[i].cur;
            fn_8017FA20();
            fn_8017FFCC(fn_8017FA20(), cur.head[i].field10, 1);
            found = 1;
            break;
        }
    }
    if (found) {
        s.vtable = lbl_804A7C28;
        s.tail = (Node *)(int)cur.tail;
        s.head = cur.head;
        fn_80241368(&nxt, *(Node **)(self + 0x1c48), &s);
        cur.tail = nxt.tail;
        cur.head = nxt.head;
    }
    for (;;) {
        int v = (int)cur.tail;
        if (v < 0) {
            break;
        }
        cur.tail = (Node *)((v + 1) % 0x21);
        fn_80241564(&nxt, *(Node **)(self + 0x1c48));
        if (cur.tail != nxt.tail) {
            break;
        }
    }
    return found;
}
