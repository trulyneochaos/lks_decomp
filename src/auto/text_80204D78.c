// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char *names[4]; } Names;
typedef struct { int type; int *result; int argType; int index; } Command;
extern Names lbl_80473A48;
extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern float lbl_805576B0;
char *fn_80122A28(Command *, void *, int);
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
