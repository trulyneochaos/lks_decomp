// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
typedef struct Acc {
    unsigned short pad1;
    unsigned short bits : 2;
    unsigned short off : 13;
    unsigned short sel : 1;
    int next;
    int prev;
    int index;
    int value;
} Acc;

extern int strlen(const char *);
extern int fn_80090AD4(char *, char *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047CF68[];
int fn_8028BCB0(char *self, void *a, char *str)
{
    char *acc;
    char *table;
    int len;
    int idx;
    int id;
    void *vl;
    void *res;

    if (a == 0) return -1;
    if (*(unsigned int *)a >= *(unsigned int *)((char *)a + 4)) return -1;
    acc = (char *)a + *(unsigned int *)a * 0x14 + 8;
    len = strlen(str);
    idx = 1;
    while (*(unsigned char *)acc & 7) {
        if (idx >= len) break;
        if (((1 << (7 - (*(unsigned char *)acc & 7))) & str[idx]) == 0) break;
        idx++;
        acc = (char *)a + *(unsigned int *)acc * 0x14 + 8;
    }
    table = (char *)*(unsigned int *)(acc + 4);
    acc = (char *)a + *(unsigned int *)table * 0x14 + 8;
    if ((*(unsigned int *)acc & 1) == 0)
        acc = (char *)a + *(unsigned int *)(acc + 4) * 0x14 + 8;
    id = *(int *)(acc + 12);
    if (id + 1 > 0xffff)
        vl = 0;
    else if (*(void **)(self + 0x30) == 0)
        vl = 0;
    else {
        if (*(unsigned int *)(self + 0x30) <= id)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047CF68 + 0x1f6, 0x1fd, 0);
        vl = *(void **)(*(char **)(self + 0x30) + id * 4 + 4);
        if (vl == 0)
            vl = 0;
    }
    res = vl;
    if (fn_80090AD4(str, (char *)res + *(unsigned int *)(self + 0x2c)) == 0)
        return *(int *)(acc + 16);
    return -1;
}
} // extern "C"
