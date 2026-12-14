// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int unk_0x0;
    unsigned int unk_0x4;
    unsigned int generation;
} HandleTarget;

typedef struct {
    unsigned int generation;
    HandleTarget *target;
} WordPair;

typedef struct { float x, y, z; } Vec3;

extern void *lbl_804985F4[];
extern unsigned char lbl_8055797C[8];
extern void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair *, const WordPair *);
extern void fn_801813B0(void *, void *);
extern int fn_80084044(void *);
extern void fn_80084660(void *, void *);

int fn_801CF5B0(void* arg)
{
    Vec3 t;
    struct { void *vt; WordPair pair; } s;
    Vec3 u;
    const WordPair *src;

    fn_801813B0(arg, &t);
    s.vt = lbl_804985F4;
    src = (const WordPair *)(*(unsigned int *)(lbl_8055797C + 4) + 0x160);
    __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(&s.pair, src);
    if (fn_80084044(&s)) {
        u = t;
        fn_80084660(&s, &u);
    }
    return 1;
}
