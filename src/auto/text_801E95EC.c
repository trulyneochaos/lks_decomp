// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { char* n[4]; } NameTbl;
extern NameTbl lbl_804734A0;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_804E6F14[];
extern void (*lbl_805575D8)(void*, char*);
extern void* lbl_805575DC;
extern char* lbl_80555040;
extern int sprintf(char*, const char*, ...);
extern void OSReport(const char*, ...);
extern int fn_801813B0(char *p, float *out);
extern int fn_80343574(void *a, float *b);
int fn_801E95EC(char *p, int idx)
{
    char buf[0x20];
    float vals[4];
    int i;

    if (idx >= 4) {
        return 1;
    }
    for (i = 0; i <= 3; i++) {
        if (i == 0) {
            fn_801813B0(p + 8, vals);
            fn_80343574(lbl_804E6F14 + i * 0x8c, vals);
            return 1;
        }
    }
    return 1;
}
