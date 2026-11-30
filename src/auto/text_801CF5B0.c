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
extern unsigned char *lbl_8055797C[2];
extern void fn_80372514(WordPair *, const WordPair *);
extern void fn_801813B0(void *, void *);
extern int fn_80084044(void *);
extern void fn_80084660(void *, void *);
