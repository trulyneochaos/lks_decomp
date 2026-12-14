// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int type;
    float value;
} Arg;

typedef struct { void *p[4]; } T4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_804734B0[];
extern char lbl_804A6558[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern void *lbl_804734A0[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_801CBBC4(void);
extern void *fn_801CC67C(void *, int);
extern void fn_801813B0(void *, void *);

