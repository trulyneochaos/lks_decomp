// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { const char *s[4]; } NameTbl;
extern NameTbl lbl_80473358;
extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void fn_801813B0(void *, float *);
void **fn_80122A28(int *, int, int);
void fn_800EC8F4(void *, float *);
void fn_800EC924(void *, float *);
float fn_800ECE24(float *, float *, float, float);
typedef struct Actor Actor;
struct Actor { void (**vt)(Actor *, float *); };
