// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80473058[];
extern char lbl_80473048[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
typedef struct { void *p[4]; } T4;
extern char *fn_80059AB4(void);
extern void *fn_8008FB58(char *, int);
extern void OSReport(const char *, ...);
extern int sprintf(char *, const char *, ...);
int fn_801D4924(int *self, int type)
{
    int found;
    char buf[0x10];
    int *entry;

    if (type != 2) {
        return 0;
    }
    if (self[0] == 0) {
        found = self[1];
    } else {
        sprintf(buf, lbl_8049D6D8, *(char **)(lbl_80473058 + self[0] * 4), lbl_80473048);
        if (lbl_805575D8) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        found = 0;
    }
    if (fn_8008FB58(fn_80059AB4() + 0x164c, found) != 0) {
        entry = 0;
        entry = (int *)1;
    }
    return 0;
}
