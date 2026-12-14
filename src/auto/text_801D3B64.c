// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    const char *names[4];
} ArgumentTypeNames;

extern void *fn_800651A8(void);
extern void *fn_800FFBE0(char *, int);
extern void *fn_801057B0(void *, void *);
extern unsigned char fn_80106EB0(void *);
extern int sprintf(char *, const char *, ...);
extern int OSReport(const char *, ...);
extern void *lbl_805575D8;
extern char lbl_805575DC[];
extern char lbl_80555040[];
extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char *lbl_80473058[];
int fn_801D3B64(char *self)
{
    char *str;
    char buf[0x28];
    int len;
    void *p;
    int flag;

    if (*(int *)self == 0) {
        str = *(char **)(self + 4);
    } else {
        str = ((char **)lbl_80473058)[*(int *)self];
        sprintf(buf, lbl_8049D6D8, str, str);
        if (lbl_805575D8 != 0) {
            ((void (*)(char *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        str = 0;
    }
    p = fn_800FFBE0((char *)fn_800651A8() + 4, (int)str);
    flag = 0;
    if (p != 0) {
        fn_801057B0(p, buf);
        len = fn_80106EB0(buf);
    }
    if (*(int *)(self + 8) == 3 && *(int *)(self + 0xc) != 0 && *(int *)*(int **)(self + 0xc) == 0) {
        *(int *)(*(int *)(self + 0xc) + 4) = len;
    }
    if (*(int *)(self + 0x10) == 3 && *(int *)(self + 0x14) != 0 && *(int *)*(int **)(self + 0x14) == 0) {
        *(int *)(*(int *)(self + 0x14) + 4) = flag;
    }
    return 1;
}
