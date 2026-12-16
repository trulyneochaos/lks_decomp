// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

typedef struct ArgSource {
    float x, y, z;
} ArgSource;

typedef struct ArgName { float pad[0x11]; } ArgName;
typedef struct ArgEntry { s16 key; ArgName name; } ArgEntry;
typedef struct ArgTable { u16 count; ArgEntry entries[0]; } ArgTable;

typedef struct { float x, y, z, w; } Vec4;

typedef struct Handle {
    char pad0[0x14];
    char *a;
    char *b;
    char *c;
} Handle;

typedef struct Dummy { char pad[0x2d4]; } Dummy;

void fn_802A6824(void *);
void *fn_80059AB4(void);
void *fn_800733DC(int, void *);
void fn_8007347C(void *, void *);
void fn_803C7660(int, int, int);
void fn_8008FBA8(void *, void *);
void dtor_8007BE34(void *, short);
void dtor_800728BC(void *, short);
void *memcpy(void *, const void *, unsigned int);
extern ArgTable *lbl_80557B30;
extern ArgSource *lbl_80557B38;

static ArgName *FindName(s16 id)
{
    ArgTable *t = lbl_80557B30;
    unsigned short n = t->count;
    int i = 0;
    ArgEntry *e;
    ArgName *r = 0;

    for (e = t->entries; i < n; i++, e++) {
        if (e->key == id) {
            r = &e->name;
            break;
        }
    }
    return r;
}

static inline void vec3Add(const ArgSource *a, const ArgSource *b, ArgSource *dst)
{
    int i;

    for (i = 0; i < 3; i++) {
        dst->x = a->x + b->x;
        dst->y = a->y + b->y;
        dst->z = a->z + b->z;
    }
}

void fn_802B1D94(int obj, s16 id, ArgSource *src, void *out1, void *out2, Handle *h)
{
    char buf[0x2d4];
    ArgName *name;

    fn_802A6824(buf);
    if (0) {
        return;
    }
    name = FindName(id);
    if (name) {
        void *m = fn_80059AB4();
        ArgSource *s = (ArgSource *) (buf + 0x20);
        ArgSource *dst = (ArgSource *) (buf + 0x26c);

        memcpy(s, src, 0xc);
        *(s16 *) (buf + 0x224) = id;
        dst->x = s->x + lbl_80557B38->x;
        dst->y = s->y + lbl_80557B38->y;
        dst->z = s->z + lbl_80557B38->z;
        (void) m;
    }
    {
        char *mgr = fn_80059AB4();
        char *base = mgr + 0x164c;
        void *p = 0;

        if (*(u8 *) (mgr + 0x1680) != 0) {
            p = fn_800733DC(0x2d4, base + 0x10);
            if (p != 0) {
                fn_802A6824(buf);
            } else {
                fn_8007347C(p, base + 0x10);
                fn_803C7660(0, 0, 0);
            }
        }
        if (p != 0) {
            char *q = p;
            memcpy(q, buf, 0x2d4);
            fn_8008FBA8(base, q);
        }
    }
    {
        s16 flag = -1;
        dtor_8007BE34(buf + 0x94, flag);
        dtor_800728BC(buf + 0x6c, flag);
    }
}
