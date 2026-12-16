// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { void *p[4]; } T4;
typedef struct {
    int type;
    union {
        int value;
        void *ptr;
    };
} Arg;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int *lbl_80557778;
extern int lbl_804734A0[];
extern char lbl_804734B0[];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int lbl_804734A0[];
extern void *fn_801CBBC4(void);
extern int fn_801CBF9C(unsigned long manager, int a, int b, void *c);
extern int fn_801CBBCC(void);
