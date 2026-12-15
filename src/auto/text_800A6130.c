// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
struct Entry {
    char pad0[0x34];
    int unk34;
    void *unk38;
    struct Entry *unk3c;
    struct Entry *unk40;
    int unk44;
};
typedef struct Entry Entry;

typedef struct {
    char pad0[0x4];
    Entry *entries;
    char pad8[0x34];
    char *unk3c;
    char *unk40;
} Mgr;

typedef struct {
    char pad0[0x2c];
    int unk2c;
} Pack;

extern char lbl_80461888[];
extern int fn_80090AD4(void *, void *);
extern void *fn_8007342C(unsigned size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(int, int, int);
extern void fn_800A595C(Mgr *, char *, int);
extern void fn_800A5F98(void *);
extern void fn_800A5FBC(void *, int);
