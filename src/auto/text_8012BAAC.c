// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct ShadowMem {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 count;
    /* 0x02 */ u8 pad2[2];
    /* 0x04 */ void *entries;
    /* 0x08 */ void *list;
} ShadowMem;

extern void OSReport(const char *fmt, ...);
extern void *fn_8007342C(u32 size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, u32 size, u32 count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(int, int, int);
extern void *fn_80090FAC(void);
extern void fn_8012BBC8(void);
