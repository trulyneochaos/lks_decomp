// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    void *fields[4];
} UnkStruct;

typedef struct {
    char *name;
} UnkName;

extern char lbl_804734A0[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern void *lbl_805575D8;
extern int lbl_805575DC;
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_801AFD1C(void);
extern void fn_801AFD28(void);
extern void fn_801AFD34(void);
int fn_801E80A8(int *self, int type)
{
    char buf[0x40];
    char *table;
    int state;

    if (type != 1)
        return 0;
    if (*self == 0) {
        state = self[1];
    } else {
        table = (char *)lbl_804734A0;
        sprintf(buf, lbl_8049D6D8, ((char **)table)[*self]);
        if (lbl_805575D8 != 0)
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport((char *)lbl_80555040);
        state = 0;
    }
    switch (state) {
    case 0:
        fn_801AFD1C();
        break;
    case 1:
        fn_801AFD28();
        break;
    case 2:
        fn_801AFD34();
        break;
    }
    return 1;
}
