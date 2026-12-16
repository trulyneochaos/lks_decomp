// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int OSReport(const char *fmt, ...);
extern void *memcpy(void *dst, const void *src, unsigned int n);
extern int fn_80073194(char *p);

extern char lbl_8046D713[];

typedef struct Vtbl {
    void *pad[3];
    void *(*copyout)(void *self, char *src, int n);
    void *pad2[1];
    void (*alloc)(void *self, int size);
} Vtbl;

typedef struct Slot {
    char pad[0x20];
    Vtbl *vtbl;
} Slot;
#pragma use_lmw_stmw on

int fn_80180C7C(char *self, int idx, char *src, int n)
{
    Slot *slot;
    char *q;
    if (idx < 0 || idx >= 4)
        return 0;
    slot = (Slot *)(self + idx * 0x24 + 0x54);
    ((void (*)(void *, int))slot->vtbl->alloc)(slot, 0);
    *(void **)(self + idx * 4 + 0xe4) = ((void *(*)(void *, char *, int))slot->vtbl->copyout)(slot, src, n);
    memcpy(*(void **)(self + idx * 4 + 0xe4), src, n);
    q = (char *)fn_80073194((char *)slot);
    OSReport(lbl_8046D713 + 0xc6, idx, (int)q >> 10, n >> 10);
    return 1;
}
#pragma use_lmw_stmw reset
