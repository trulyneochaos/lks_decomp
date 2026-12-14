// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    u16 unk0;
    u16 unk2;
    void *unk4;
} S8020E370;

extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(void *, void *, void *);
extern void fn_8020E0F8(void *);
extern void fn_8020E214(S8020E370 *self, void *src, void *dst);
extern void fn_8020E4B0(void);
extern void qsort(void *base, u32 count, u32 size, void *cmp);
