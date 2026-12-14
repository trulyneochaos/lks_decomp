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
