// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

typedef struct Vec3 {
    float x, y, z;
} Vec3;

typedef struct ArgName { float pad[0x11]; } ArgName;
typedef struct ArgEntry { s16 key; ArgName name; } ArgEntry;
typedef struct ArgTable { u16 count; ArgEntry entries[0]; } ArgTable;

typedef struct Handle {
    char pad0[0x2c];
} Handle;

typedef struct Special { char pad0[0x14]; Vec3 pos; char pad1[0x34]; } Special;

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
extern Vec3 *lbl_80557B38;

static ArgName *find_name(s16 id)
{
    unsigned int i;

    for (i = 0; i < lbl_80557B30->count; i++) {
        if (lbl_80557B30->entries[i].key == id) {
            return &lbl_80557B30->entries[i].name;
        }
    }
    return 0;
}

void fn_802B1FF0(int obj, s16 id, Vec3 *src, Handle *out1, Handle *out2, Special *sp)
{
    char buf[0x2d4];
    ArgName *name;
    unsigned int i;

    fn_802A6824(buf);
    name = 0;
    for (i = 0; i < lbl_80557B30->count; i++) {
        if (lbl_80557B30->entries[i].key == id) {
            name = &lbl_80557B30->entries[i].name;
            break;
        }
    }
    if (name) {
        char *mgr = fn_80059AB4();
        Vec3 *s = (Vec3 *) (buf + 0x20);
        Special *spc = (Special *) (buf + 0x268);

        *s = *src;
        *(s16 *) (buf + 0x224) = id;
        spc->pos.x = s->x + lbl_80557B38->x;
        spc->pos.y = s->y + lbl_80557B38->y;
        spc->pos.z = s->z + lbl_80557B38->z;
        (void) mgr;
    }
    if (1) {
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
            memcpy(p, buf, 0x2d4);
            fn_8008FBA8(base, p);
        }
    }
    {
        s16 flag = -1;
        dtor_8007BE34(buf + 0x94, flag);
        dtor_800728BC(buf + 0x6c, flag);
    }
}
