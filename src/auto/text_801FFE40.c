// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char* p[4]; } Types;

typedef struct {
    char pad0[8];
    int kind;
    char pad1[4];
    int *next;
} Arg801FFE40;

extern char lbl_8049D6C8[];
extern char lbl_8049D6D8[];
extern char* lbl_80555040;
extern void* lbl_805575DC;
extern int (*lbl_805575D8)(void*, char*);
extern void* fn_80122A28(void*, int, int);
extern int fn_80115484(void*, int);
extern void OSReport(const char*, ...);
extern int sprintf(char*, const char*, ...);
extern Types lbl_80473A48;

int fn_801FFE40(Arg801FFE40 *arg)
{
    void* p = fn_80122A28(arg, 3, 2);
    int value, flag;
    if (p) p = (char*)p - 12;

    if (arg->kind == 0) {
        value = (int)arg->next;
    } else {
        char buf[0x10];
        Types t = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, t.p[arg->kind], lbl_80555040);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = 0;
    }
    flag = fn_80115484(p, 0);
    if (arg->kind == 3 && arg->next != 0 && flag && arg->next[0] == 0)
        arg->next[1] = value;
    return 1;
}
