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

extern void *lbl_804985F4[];
extern unsigned char *lbl_8055797C[2];
extern void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair *, const WordPair *);
extern void fn_8008404C(char *);
extern void fn_800840C8(char *);
extern void fn_80084128(char *);
extern void fn_801CBA98(unsigned char *);

int fn_801CE894(void)
{
    struct { void *vt; WordPair pair; } s;

    s.vt = lbl_804985F4;
    __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(&s.pair, (const WordPair *)(lbl_8055797C[1] + 0x160));
    fn_800840C8((char *)&s);
    fn_8008404C((char *)&s);
    fn_80084128((char *)&s);
    fn_801CBA98(lbl_8055797C[1]);
    return 1;
}
