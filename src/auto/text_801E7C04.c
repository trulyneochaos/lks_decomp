// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_80181410(void *, void *);
extern int fn_801CC67C(void *, char *);
extern void *fn_801CBBC4(void);

extern char lbl_804734A0[];
extern char lbl_804734B0[];
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char lbl_804A6574[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(const char *, char *);
extern void *lbl_805575DC;

typedef struct {
    int type;
    char *unk4;
} Arg;

void fn_801E7C04(char *arg0)
{
    char *str;
    char buf[56];
    void *p;

    if (*(int *)arg0 == 0) {
        str = *(char **)(arg0 + 4);
    } else {
        sprintf(buf + 0x20, lbl_8049D6D8, *(char **)(lbl_804734A0 + *(int *)arg0 * 4), *(char **)(arg0 + 4));
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf + 0x20);
        }
        OSReport(lbl_8049D6C8, buf + 0x20);
        OSReport(lbl_80555040);
        str = 0;
    }
    p = (void *)fn_801CC67C(fn_801CBBC4(), str);
    if (p != 0) {
        *(int *)(buf + 0x10) = *(int *)((char *)p + 0x1b4);
        *(int *)(buf + 0x14) = *(int *)((char *)p + 0x1b8);
        *(int *)(buf + 0x18) = *(int *)((char *)p + 0x1bc);
        fn_80181410(arg0 + 8, buf + 0x10);
    } else {
        OSReport(lbl_804734B0 + 0x62, lbl_804A6574);
    }
}
