// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804F0C2C[];
extern int lbl_804F0CBC[];
extern char lbl_804F0BA8[];
typedef struct Vec {
    unsigned int count;
    unsigned int *data;
    unsigned int cap;
} Vec;
static inline void vec_remove_hi(Vec *v, unsigned int val)
{
    int idx = -1;
    unsigned int i;
    for (i = 0; i < v->count; i++) {
        if (v->data[i] == val) {
            break;
        }
    }
    if (i >= v->count)
        return;
    {
        unsigned int *p = v->data + i;
        unsigned int k;
        for (k = i; k < v->count - 1; k++) {
            *p = p[1];
            p++;
        }
    }
    v->count = v->count - 1;
}
static inline void vec_remove(Vec *v, unsigned int val)
{
    int idx = -1;
    unsigned int i;
    for (i = 0; i < v->count; i++) {
        if (v->data[i] == val) {
            idx = i;
            break;
        }
    }
    if (idx < 0)
        return;
    if ((unsigned int)idx >= v->count)
        return;
    {
        unsigned int *p = v->data + idx;
        for (i = idx; i < v->count - 1; i++) {
            *p = p[1];
            p++;
        }
    }
    v->count = v->count - 1;
}
typedef struct N { int v; struct N *next; } N;
static inline void N_init(N *n, void *next)
{
    n->v = 0x1e;
    n->next = (N *)next;
}
#pragma global_optimizer off
void fn_803953C0(void)
{
    struct { int v; N *next; } *a = (void *)(lbl_804F0BA8 + 0x84);
    register int z = 0x1e;
    a->v = z;
    a->next = (N *)lbl_804F0BA8;
    a[0x90 / sizeof(*a)].v = z;
    a[0x90 / sizeof(*a)].next = (N *)(lbl_804F0BA8 + 0x90);
}

void fn_803953F0(unsigned int v)
{
    unsigned int *q;
    int i;
    int idx;
    for (i = 0, q = (unsigned int *)lbl_804F0C2C[1]; i < lbl_804F0C2C[2]; i++, q++) {
        if (*q == v) {
            idx = i;
            goto found1;
        }
    }
    idx = -1;
found1:
    if (idx >= 0)
        return;
    for (i = 0, q = (unsigned int *)lbl_804F0CBC[1]; i < lbl_804F0CBC[2]; i++, q++) {
        if (*q == v) {
            idx = i;
            goto found2;
        }
    }
    idx = -1;
found2:
    if (idx >= 0)
        return;
    {
        int n = lbl_804F0CBC[2];
        int pos = n < 0x100 ? n : 0x100;
        unsigned int *base = (unsigned int *)lbl_804F0CBC[1];
        for (i = n; i > pos; i--) {
            base[i] = base[i - 1];
        }
        base[pos] = v;
        lbl_804F0CBC[2] = n + 1;
    }
}

extern int lbl_804F0CBC[];
void fn_803955B4(unsigned int v)
{
    int i;
    int idx = -1;
    for (i = 0; i < *(unsigned int *)(lbl_804F0C2C + 2); i++) {
        if (*(unsigned int *)(*(unsigned int *)(lbl_804F0C2C + 1) + i * 4) == v) {
            idx = i;
            break;
        }
    }
    if (idx < 0)
        return;
    if ((unsigned int)idx >= *(unsigned int *)(lbl_804F0C2C + 2))
        return;
    {
        unsigned int *p = (unsigned int *)(*(unsigned int *)(lbl_804F0C2C + 1) + idx * 4);
        while ((unsigned int)idx < *(unsigned int *)(lbl_804F0C2C + 2) - 1) {
            *p = p[1];
            p++;
            idx++;
        }
    }
    *(unsigned int *)(lbl_804F0C2C + 2) -= 1;
}

void fn_803958A0(unsigned int v)
{
    int i;
    int idx = -1;
    for (i = 0; i < *(unsigned int *)(lbl_804F0CBC + 2); i++) {
        if (*(unsigned int *)(*(unsigned int *)(lbl_804F0CBC + 1) + i * 4) == v) {
            idx = i;
            break;
        }
    }
    if (idx < 0)
        return;
    if ((unsigned int)idx >= *(unsigned int *)(lbl_804F0CBC + 2))
        return;
    {
        unsigned int *p = (unsigned int *)(*(unsigned int *)(lbl_804F0CBC + 1) + idx * 4);
        while ((unsigned int)idx < *(unsigned int *)(lbl_804F0CBC + 2) - 1) {
            *p = p[1];
            p++;
            idx++;
        }
    }
    *(unsigned int *)(lbl_804F0CBC + 2) -= 1;
}

void fn_803955B4b(unsigned int v)
{
    int i;
    int idx = -1;
    for (i = 0; i < *(unsigned int *)(lbl_804F0CBC + 2); i++) {
        if (*(unsigned int *)(*(unsigned int *)(lbl_804F0CBC + 1) + i * 4) == v) {
            idx = i;
            break;
        }
    }
    if (idx < 0)
        return;
    if ((unsigned int)idx >= *(unsigned int *)(lbl_804F0CBC + 2))
        return;
    {
        unsigned int *p = (unsigned int *)(*(unsigned int *)(lbl_804F0CBC + 1) + idx * 4);
        while ((unsigned int)idx < *(unsigned int *)(lbl_804F0CBC + 2) - 1) {
            *p = p[1];
            p++;
            idx++;
        }
    }
    *(unsigned int *)(lbl_804F0CBC + 2) -= 1;
}

#pragma global_optimizer reset
int fn_80395A6C(void)
{
    if (lbl_804F0C2C[2] != 0) {
        return **(int **)(lbl_804F0C2C + 1);
    }
    return 0;
}
