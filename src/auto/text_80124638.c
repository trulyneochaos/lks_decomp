// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    const char *names[4];
} ArgumentTypeNames;
typedef struct {
    int a, b, c, d, e, f, g, h, i;
} Args;
extern ArgumentTypeNames lbl_804666E8;
extern char lbl_8049D6D8[], lbl_8049D6C8[], *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
extern char lbl_804666F8[], lbl_8049D700[];
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
extern unsigned long fn_800AEE70(void);
extern void *fn_800B3CE4(void *, unsigned int);
