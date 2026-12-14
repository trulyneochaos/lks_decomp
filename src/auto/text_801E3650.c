// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct NameTbl {
    const char *n[4];
} NameTbl;

typedef struct ArgVal {
    int kind;
    float f;
} ArgVal;

typedef struct ArgBlock {
    ArgVal v[12];
} ArgBlock;

extern const NameTbl lbl_80466690;
extern const char lbl_8049D6D8[];
extern const char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern const float lbl_8055A558;

extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);

void *fn_80122A28(const char *, int, int);
void fn_80122B48(ArgBlock *, const ArgBlock *);
int fn_8011779C(void *, int, ArgBlock *);
