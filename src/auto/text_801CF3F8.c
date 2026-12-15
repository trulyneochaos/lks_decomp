// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int generation;
    void *target;
} WordPair;

typedef struct { float x, y, z; } Vec3;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_80472F98[4];
extern float lbl_8055BD58;
extern void *lbl_804985F4[];
extern unsigned char *lbl_8055797C[2];
extern void __ct__Q34nw4r2ef10HandleBaseFRCQ34nw4r2ef10HandleBase(WordPair *, const WordPair *);
extern int fn_80084044(void *);
extern void *fn_80083FF0(void *);
extern void fn_8036D360(void *, void (*)(void), void *, void *);
extern void fn_80099DC0(void);
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
