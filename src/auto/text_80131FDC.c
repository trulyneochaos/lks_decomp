// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    union {
        int i;
        float f;
        char *s;
    } u;
} Item;

typedef struct {
    unsigned char count;
    char pad1;
    unsigned char unk2;
    Item *items;
    char *buf;
} Mgr;

typedef struct {
    char pad0[4];
    unsigned short unk4;
    char pad6[8];
} Ctl;

extern void *fn_8007342C(unsigned int size, void *heap);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(int, int, int);
extern void fn_801321DC(void *);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern int strlen(const char *);
extern char *strcpy(char *dest, const char *src);
extern float lbl_8055A7F8;
extern double lbl_8055A800;
