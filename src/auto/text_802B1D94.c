// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

typedef struct ArgSource {
    float x, y, z;
} ArgSource;

typedef struct ArgName { char text[0x44]; } ArgName;
typedef struct ArgEntry { s16 key; ArgName name; } ArgEntry;
typedef struct ArgTable { u16 count; ArgEntry entries[1]; } ArgTable;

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
    int i;

    for (i = 0; i < (int) (unsigned) t->count; i++) {
        if (t->entries[i].key == id) {
            return &t->entries[i].name;
        }
    }
    return 0;
}
