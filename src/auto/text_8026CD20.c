// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char *names[4];
} NameTable;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern int lbl_805575D8;
extern int lbl_805575DC;
extern char *lbl_804786E8[];
extern float lbl_8055CC20;
extern char lbl_80555040[];
int fn_80122A28(int self, int a, int b);
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
int fn_8026CD20(int *param_1)
{
    char acStack_48[0x48];
    int *p;
    int iVar2;
    float f;
    char *names[4];

    iVar2 = fn_80122A28((int)param_1, 0, 2);
    p = (int *)iVar2;
    if (iVar2 != 0) {
        p = (int *)(iVar2 - 0xc);
    }
    if (p == 0) {
        return 0;
    }
    if (*param_1 == 1) {
        f = *(float *)&param_1[1];
    } else {
        names[0] = lbl_804786E8[0];
        names[1] = lbl_804786E8[1];
        names[2] = lbl_804786E8[2];
        names[3] = lbl_804786E8[3];
        sprintf(acStack_48, lbl_8049D6D8, names[*param_1]);
        if (lbl_805575D8 != 0) {
            ((void (*)(int, char *))lbl_805575D8)(lbl_805575DC, acStack_48);
        }
        OSReport(lbl_8049D6C8, acStack_48);
        OSReport((char *)lbl_80555040);
        f = lbl_8055CC20;
    }
    *(float *)((char *)p + 0x65c) = f;
    return 1;
}
