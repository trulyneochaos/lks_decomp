// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
typedef struct { void *p[4]; } T4;
extern void *lbl_80466690[4];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_8055A558;

void fn_80117BC8(void *);
void *fn_80122A28(void *, int, int);
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);

typedef struct {
    int type;
    float value;
} Arg;
