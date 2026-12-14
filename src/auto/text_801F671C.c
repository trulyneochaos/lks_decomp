// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef void (*Fn)(void *, void **);
extern void fn_80181410(void *, void *);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *, void *);
extern void OSReport();
extern int sprintf();
extern char lbl_8049D6D8[];
extern char lbl_80473910[];
extern void *lbl_80473900[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern char *lbl_80555040;
int fn_801F671C(unsigned char *self)
{
    void *item;
    char buf[0x20];
    void *obj;
    void *tmp;
    int ok;

    if (self[0] == 0) {
        item = *(void **)(self + 4);
    } else {
        sprintf(buf, lbl_8049D6D8, lbl_80473900[self[0]], lbl_80473900[*(unsigned int *)(self + 4)]);
        if (lbl_805575D8 != 0) {
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6D8, lbl_80473900[self[0]], lbl_80473900[*(unsigned int *)(self + 4)]);
        OSReport(lbl_80555040, lbl_80473900[self[0]], lbl_80473900[*(unsigned int *)(self + 4)]);
        item = 0;
    }
    ok = (int)fn_800B3E98(fn_800AEE70(), item);
    if (ok == 0) {
        OSReport(lbl_80473910, item);
    } else {
        obj = *(void **)(ok + 0x10);
        (*(Fn *)(*(char **)obj + 0x18))(obj, &tmp);
        fn_80181410(self + 8, &tmp);
    }
    return 1;
}
typedef void (*Fn)(void *, void **);
typedef struct {
    const char *n[4];
} NameTbl;
