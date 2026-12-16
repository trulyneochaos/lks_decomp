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

typedef struct QDBEntry {
    char *unk_0;
    char *unk_4;
    char *unk_8;
    char *unk_C;
    void *unk_10;
    void *unk_14;
} QDBEntry;

extern void fn_80241304(Entry *dst, Node *node);
extern void fn_80241368(Entry *dst, Node *node, Entry *src);
extern void fn_80241564(Node *dst, Node *src);
extern void fn_8023E110(void *qdb, int n, void *entry);
extern void *fn_8005FE94(int);
extern char fn_80181F7C(char *p, int x);
extern char lbl_804A7C28[];

static inline int next_index(int cur)
{
    int n = cur;
    if (n >= 0) {
        n = (n + 1) % 0x21;
    }
    return n;
}
void fn_80241588(char *self, unsigned short a1, unsigned short a2)
{
    Entry cur;
    Entry e2;
    Entry s;
    QDBEntry ent;
    int res;
    int lim;
    int n;

    fn_80241304(&cur, *(Node **)(self + 0x1c48));
    do {
        lim = (int)cur.tail;
        if ((unsigned int)lim < 0x21) {
            unsigned char *e = *(unsigned char **)(self + 0x1c48) + lim * 6;
            if (*(unsigned short *)(e + 0xe) == a1 && *(unsigned short *)(e + 0xc) == 1) {
                s.vtable = (void *)lbl_804A7C28;
                s.head = cur.tail;
                s.tail = (Node *)*(unsigned int *)((char *)&cur + 8);
                fn_80241368(&e2, *(Node **)(self + 0x1c48), &s);
                return;
            }
        }
        n = lim;
        if (n >= 0) {
            n = (n + 1) % 0x21;
        }
        fn_80241564((Node *)&cur, *(Node **)(self + 0x1c48));
    } while (n != (int)cur.tail);
    memset(&ent, 0, 0x18);
    fn_8023E110(self + 0x1c4c, a1, &ent);
    if (*(unsigned short *)((char *)&ent + 0x12) >= 0x1fa4 && *(unsigned short *)((char *)&ent + 0x12) < 0x2198) {
        if ((char)fn_80181F7C((char *)fn_8005FE94(0) + 0x32030, *(unsigned short *)((char *)&ent + 0x12) - 0x1f00) > 0) {
            fn_80241304(&cur, *(Node **)(self + 0x1c48));
            do {
                lim = (int)cur.tail;
                if ((unsigned int)lim < 0x21) {
                    unsigned char *e = *(unsigned char **)(self + 0x1c48) + lim * 6;
                    if (*(unsigned short *)(e + 0xe) == a1 && *(unsigned short *)(e + 0xc) == 4) {
                        break;
                    }
                }
                n = lim;
                if (n >= 0) {
                    n = (n + 1) % 0x21;
                }
                fn_80241564((Node *)&cur, *(Node **)(self + 0x1c48));
            } while (n != (int)cur.tail);
            {
                unsigned int *qdb = *(unsigned int **)(self + 0x1c48);
                res = qdb[1] + 1;
                if (res != qdb[2]) {
                    unsigned char *e = (unsigned char *)qdb + qdb[1] * 6;
                    *(unsigned short *)(e + 0xc) = 4;
                    *(unsigned short *)(e + 0xe) = a1;
                    *(unsigned short *)(e + 0x10) = a2;
                    qdb[1] = res;
                }
            }
        }
    }
}
