// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *names[4]; } Names;
typedef struct { char *obj; } State;

extern State lbl_8055797C;
extern Names lbl_80472EE8;
extern char lbl_8049D6D8[], lbl_8049D6C8[], lbl_80472EF8[], *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
void fn_800D9B24(void *, unsigned char, ...);
void fn_80247A84(char *, void *);
int fn_80247AA0(char *);
void dtor_80247A44(void *, int);
