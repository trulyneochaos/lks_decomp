// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int fn_8010C144(char *, void *);
extern char *fn_8010F5BC(char *, unsigned int);
extern void fn_80073208(void *);
extern void fn_80073194(void *);
extern void fn_8010BF00(void *);
extern int fn_8010BF58(void *);
extern void fn_8010B6F8(void *);
extern void fn_8010B818(void *, void *);
extern int fn_8010BB38(void *, void *, void *, unsigned int);
extern void fn_8010F398(void **, void *);
extern void *dtor_8010F358(void *, int);

typedef struct Node {
    char pad0[4];
    struct Node *pad1;
    struct Node *next;
    char data[0x10];
    unsigned int key;
    void *list;
    struct Node *pad4;
    int pad5;
    unsigned int field38;
    int pad6;
    int pad7;
    int state;
    int pad8;
    unsigned int field3c;
} Node;

void fn_8010F13C(char *self, void *arg)
{
    char *base;
    int r;
    char *found;
    unsigned int i;
    unsigned char buf[0x28];
    char *entry;

    i = 0;
    base = *(char **)(self + 0x30);
    while (i < 0x5c) {
        entry = base + i * 0x98;
        r = fn_8010C144(entry + 4, arg);
        if (r != 10 && r != 0) {
            found = fn_8010F5BC(self, *(unsigned int *)(entry + 0x94));
            if (found != 0) {
                Node *node = *(Node **)(found + 0x2c);
                if (r < 4) {
                    if (r == 0 || r == 1 || r == 2 || r == 3) {
                        switch (r) {
                        case 0:
                            node->state = 0;
                            break;
                        case 1:
                            node->state = 4;
                            break;
                        case 2:
                            node->state = 3;
                            break;
                        case 3:
                            node->state = 0;
                            break;
                        }
                    }
                } else if (r == 4) {
                    node->state = 5;
                } else if (r == 20) {
                    if (r < 4) {
                        node->state = 4;
                    }
                }
                fn_80073208(node->list);
                fn_80073194(node->list);
            }
            fn_8010BF00(entry + 4);
            *(unsigned int *)(entry + 0x94) = 0;
        }
        i++;
        base += 0x98;
    }
    base = *(char **)(self + 0x30);
    i = 0;
    while (i < 0x5c) {
        entry = base + i * 0x98;
        if (fn_8010BF58(entry + 4) == 1) {
            Node *node = *(Node **)(self + 0x1038);
            if (node == 0) {
                node = 0;
            } else {
                *(unsigned int *)(self + 0x1038) = (unsigned int)node->next;
            }
            if (node != 0) {
                if (node->field38 <= *(unsigned int *)base) {
                    fn_8010B6F8(buf);
                    fn_8010B6F8(buf + 0x10);
                    fn_8010B818(buf, node->data);
                    fn_8010B818(buf + 0x10, node->data + 0x10);
                    *(void **)(buf + 0x20) = (void *)node->key;
                    *(unsigned short *)(buf + 0x24) = (unsigned short)*(short *)((char *)node->key + 0x30);
                    if (fn_8010BB38(entry + 4, buf, self + 4, node->key) != 0) {
                        *(unsigned int *)(entry + 0x94) = node->key;
                        node->pad4 = (void *)(entry + 4);
                        node->state = 1;
                        fn_8010F398((void **)(self + 0x1034), node);
                    } else {
                        node->state = 7;
                    }
                }
                dtor_8010F358(buf, -1);
            }
            *(unsigned int *)(self + 0x1038) = 0;
        }
        i++;
        base += 0x98;
    }
}
