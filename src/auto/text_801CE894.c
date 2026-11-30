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
extern void fn_80372514(WordPair *, const WordPair *);
extern void fn_8008404C(char *);
extern void fn_800840C8(char *);
extern void fn_80084128(char *);
extern void fn_801CBA98(unsigned char *);
