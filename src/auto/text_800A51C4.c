// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

typedef struct {
    char pad0[4];
    char *name;
    char *unk8;
    char *unkc;
    float f10[4];
    float f20[4];
    float f30[4];
    char *unk40;
    char *unk44;
    float unk48;
    char pad4c[4];
    int unk50;
} Sub;

typedef struct {
    int unk0_extra;
    Sub *sub;
    int *unk8;
    char *unkc;
    void *unk10;
} Out;

typedef struct {
    int unk0;
    char *unk4;
} SubRef;

typedef struct {
    char pad0[8];
    char pad8[0x24];
    int unk2c;
    float f30;
    float f34;
    float f38;
    char pad3c[0x34];
    int unk70;
    int unk74;
    char pad78[4];
    int unk7c;
} Src;

extern char lbl_80461830[];
extern float lbl_80559270;
extern int fn_80090AD4(void *, void *);
extern void *fn_8007342C(unsigned size, void *heap);
extern void *__construct_new_array(void *mem, void *ctor, void *dtor, int size, int count);
extern void fn_8007351C(void *mem, void *heap);
extern void fn_803C7660(int, int, int);
extern void fn_800A384C(void *);
extern void fn_800A3874(void *);
extern void fn_800A3C08(void *);
extern void fn_800A3C3C(void *);
extern void fn_800A557C(void *, void *, void *, void *, void *, void *, void *, void *, void *);
extern void fn_800A371C(void *, int, int);
