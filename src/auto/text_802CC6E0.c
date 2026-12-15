// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
void fn_802CC6E0(char *p, int base, int n, unsigned int count) {
    unsigned int i;
    *(unsigned int *)(p + 0x10) = count;
    *(int *)(p + 0xc) = n;
    *(int *)(p + 4) = base;
    *(int *)(p + 8) = base + n * count;
    for (i = 0; i < *(unsigned int *)(p + 0x10); i++) {
        *(unsigned char *)(*(int *)(p + 8) + i) = 0;
    }
}
#pragma optimize_for_size reset
void fn_802CC720(void) {}

typedef struct {
    int base;
    char *flags;
    int stride;
    unsigned int count;
} AllocPool;

static signed int fn_802CC724_span(AllocPool *p, int addr) {
    return p->count - ((unsigned int)(addr - 1 - p->base) / (unsigned int)p->stride + 1) + 1;
}

static inline void fn_802CC724_mark(AllocPool *p, unsigned int i, int n) {
    int j;
    for (j = 0; j < n; j++) {
        p->flags[i + j] |= 1;
        if (j) p->flags[i + j] |= 2;
    }
}

static inline int fn_802CC724_raw(AllocPool *p, int addr) {
    unsigned int idx, i;
    int j;
    int ret = 0;
    if (addr == 0) return 0;
    idx = (unsigned int)(addr - 1 - p->base) / (unsigned int)p->stride + 1;
    if (!(idx & 1)) {
        for (i = 0; i < p->count - idx + 1; i++) {
            if (p->flags[i] & 1) continue;
            if (fn_chk2((char *)p, i)) {
                for (j = 0; j < (int)idx; j++) {
                    p->flags[i + j] |= 1;
                    if (j) p->flags[i + j] |= 2;
                }
                ret = p->base + i * p->stride;
                goto done;
            }
        }
        goto done;
    }
    for (i = p->count - idx + 1; (int)i >= 0; i--) {
        if (p->flags[i] & 1) continue;
        if (fn_chk2((char *)p, i)) {
            for (j = 0; j < (int)idx; j++) {
                p->flags[i + j] |= 1;
                if (j) p->flags[i + j] |= 2;
            }
            ret = p->base + i * p->stride;
            goto done;
        }
    }
done:
    return ret;
}
#pragma optimize_for_size on
void *fn_802CC724(char *p, int addr) {
    return (void *)(int)fn_802CC724_raw((AllocPool *)p, addr);
}
#pragma optimize_for_size reset
#pragma optimize_for_size reset

#pragma optimize_for_size on
void fn_802CC8D0(char *p, int addr) {
    unsigned int idx, j;
    int ok;
    unsigned char f;
    if (addr == 0) return;
    idx = (unsigned int)(addr - *(int *)(p + 4)) / *(unsigned int *)(p + 0xc);
    if ((int)idx < 0 || !(*(unsigned int *)(p + 0x10) > idx)) {
        ok = 0;
    } else {
        ok = 0;
        f = *(unsigned char *)(*(int *)(p + 8) + idx);
        if ((f & 1) && !(f & 2)) ok = 1;
    }
    if (!ok) {
        while (1) {}
    }
    j = idx + 1;
    *(unsigned char *)(*(int *)(p + 8) + idx) = 0;
    for (;;) {
        if (!(*(unsigned char *)(*(int *)(p + 8) + j) & 2)) return;
        *(unsigned char *)(*(int *)(p + 8) + j) = 0;
        j++;
    }
}
static inline int fn_chk2(char *p, unsigned int idx) {
    unsigned char f;
    if ((int)idx < 0 || idx >= *(unsigned int *)(p + 0x10)) return 0;
    f = *(unsigned char *)(*(int *)(p + 8) + idx);
    if ((f & 1) && !(f & 2)) return 1;
    return 0;
}
#pragma optimize_for_size reset
int fn_802CC95C(int a, int b) { return (a + 1) * b; }

int fn_802CC968(int* p) {
    return p[1];
}

void* fn_802CC970(void* p) {
    return *(void**)((char*)p + 0x10);
}
static inline int fn_chk(char *p, unsigned int idx) {
    unsigned char f;
    if ((int)idx < 0 || idx >= *(unsigned int *)(p + 0x10)) return 0;
    f = *(unsigned char *)(*(int *)(p + 8) + idx);
    if ((f & 1) && !(f & 2)) return 1;
    return 0;
}
