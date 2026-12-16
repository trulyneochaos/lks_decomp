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
void fn_80241588(char *self, unsigned short a1, unsigned short a2)
{
    Entry cur;
    Entry nxt;
    Entry e2;
    Entry nxt2;
    QDBEntry ent;
    QDBEntry ent2;
    int res;

    fn_80241304(&cur, *(Node **)(self + 0x1c48));
    for (;;) {
        if ((unsigned int)cur.tail < 0x21) {
            if ((int)cur.tail >= 0) {
                if (cur.tail->index == a1 && cur.tail->index == 1) {
                    Entry s;

                    s.vtable = (void *)lbl_804A7C28;
                    s.head = cur.tail;
                    s.tail = cur.head;
                    fn_80241368(&nxt, *(Node **)(self + 0x1c48), &s);
                    return;
                }
            }
        }
        res = (int)cur.tail;
        if (res >= 0) {
            res = (res + 1) % 0x21;
        }
        fn_80241564((Node *)&nxt, *(Node **)(self + 0x1c48));
        if (res == (int)nxt.tail) {
            break;
        }
    }
    memset(&ent, 0, 0x18);
    fn_8023E110(self + 0x1c4c, a1, &ent);
    if (*(unsigned short *)((char *)&ent + 0x12) >= 0x1fa4 && *(unsigned short *)((char *)&ent + 0x12) < 0x2198) {
        if ((char)fn_80181F7C((char *)fn_8005FE94(0) + 0x32030, *(unsigned short *)((char *)&ent + 0x12) - 0x1f00) > 0) {
            fn_80241304(&e2, *(Node **)(self + 0x1c48));
            for (;;) {
                if ((unsigned int)e2.tail < 0x21) {
                    if ((int)e2.tail >= 0) {
                        if (e2.tail->index == a1 && e2.tail->index == 4) {
                            goto out2;
                        }
                    }
                }
                res = (int)e2.tail;
                if (res >= 0) {
                    res = (res + 1) % 0x21;
                }
                fn_80241564((Node *)&nxt2, *(Node **)(self + 0x1c48));
                if (res == (int)nxt2.tail) {
                    break;
                }
            }
out2:
            {
                Node *qdb = *(Node **)(self + 0x1c48);
                Node *q = qdb->next;

                if (q != 0) {
                }
                res = (int)q + 1;
                if (res != qdb->index) {
                    ((unsigned short *)qdb)[6] = 4;
                    ((unsigned short *)qdb)[7] = a1;
                    ((unsigned short *)qdb)[8] = a2;
                    qdb->index = res;
                }
            }
        }
    }
}
