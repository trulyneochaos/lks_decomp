// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char* p[4]; } Types;

typedef struct {
    int kind;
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

int fn_801FFE40(void* arg0)
{
    void* p = fn_80122A28(arg0, 3, 2);
    int idx, value, flag;
    if (p) p = (char*)p - 12;
    idx = ((int*)arg0)[0];

    if (idx == 0) {
        value = ((int*)arg0)[1];
    } else {
        char buf[0x10];
        Types t = lbl_80473A48;
        sprintf(buf, lbl_8049D6D8, t.p[idx], lbl_80555040);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = 0;
    }
    flag = fn_80115484(p, 0);
    if (((int*)arg0)[0] == 3 && ((int*)arg0)[1] != 0 && flag && ((int*)((int*)arg0)[1])[0] == 0)
        ((int*)((int*)arg0)[1])[1] = value;
    return 1;
}
