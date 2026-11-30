// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct LNode { int unk0; struct LNode* prev; struct LNode* next; } LNode;
typedef struct LList { int unk0; LNode* head; } LList;

LNode* fn_8010C6F4(LList* l) {
    LNode* n = l->head;
    if (n != 0) {
        l->head = n->next;
        if (l->head != 0) {
            l->head->prev = 0;
        }
    }
    if (n != 0) {
        n->prev = 0;
        n->next = 0;
    }
    return n;
}

void fn_8010C734(LList* l, LNode* n) {
    LNode* h = l->head;
    if (h == 0) {
        l->head = n;
        n->prev = 0;
        l->head->next = 0;
    } else {
        l->head = n;
        n->prev = 0;
        l->head->next = h;
        h->prev = l->head;
    }
}

void fn_8010C778(LList* l, LNode* n) {
    LNode* h = l->head;
    if (h == 0) {
        fn_8010C734(l, n);
        return;
    }
    while (h->next != 0) {
        h = h->next;
    }
    h->next = n;
    n->prev = h;
}

int fn_8010C7E0(char *p, unsigned int k) {
    char *n = *(char **)(p + 4);
    while (n) {
        if (*(unsigned int *)(n + 0xc) == k) return 1;
        n = *(char **)(n + 8);
    }
    return 0;
}

char *fn_8010C810(char *p, unsigned int k) {
    char *n = *(char **)(p + 4);
    while (n) {
        if (*(unsigned int *)(n + 0xc) == k) return n;
        n = *(char **)(n + 8);
    }
    return 0;
}

int fn_8010C838(LList* l) {
    return l->head == 0;
}

void fn_8010C848(short *p) { *(int *)(p + 2) = 0; p[0] = 0; p[1] = 0; }

