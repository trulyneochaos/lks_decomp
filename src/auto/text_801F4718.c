// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { const char *p[4]; } T4;

extern const char *lbl_80473900[];
extern char lbl_80473910[];
extern char lbl_8049D6D8[], lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(int, char *);
extern int lbl_805575DC;
void sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
void *fn_800AEE70(void);
void *fn_800B3E98(void *a, int id);
int fn_801F4718(unsigned char *self)
{
    char buf[0x50];
    char buf2[0x40];
    int id1;
    void *obj;
    int id2;
    int v;

    if (*(int *)self == 0) {
        id1 = *(int *)(self + 4);
    } else {
        const char *list[4];
        const char **p = lbl_80473900;
        list[0] = *p++;
        list[1] = *p++;
        list[2] = *p++;
        list[3] = *p++;
        sprintf(buf, lbl_8049D6D8, list[*(int *)self]);
        if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        id1 = 0;
    }
    obj = fn_800B3E98(fn_800AEE70(), id1);
    id2 = *(int *)(self + 0xc);
    if (*(int *)(self + 8) != 0) {
        const char *list[4];
        const char **p = lbl_80473900;
        list[0] = *p++;
        list[1] = *p++;
        list[2] = *p++;
        list[3] = *p++;
        sprintf(buf2, lbl_8049D6D8, list[*(int *)(self + 8)]);
        if (lbl_805575D8 != 0) lbl_805575D8(lbl_805575DC, buf2);
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        id2 = 0;
    }
    v = 0;
    if (obj == 0) {
        OSReport(lbl_80473910, id1);
        return 0;
    }
    ((void (*)(void *, int))(*((void ***)obj + 3))[3])(obj, v);
    return 1;
}
