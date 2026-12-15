// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    void *p;
    int field8;
    int fieldc;
    int field10;
    int field14;
} Arg801EBA70;

typedef struct {
    int a;
    int b;
} Obj801EBA70;

typedef struct {
    char *name[4];
} NameTbl801EBA70;

extern void *lbl_80473548[4];
extern int lbl_80557568;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern void *fn_800AEE70(void);
extern char *fn_800B4654(void *base, unsigned int id);
extern void *fn_8005631C(void *manager, int id);
extern int fn_80050D70(void *self, unsigned int a);
int fn_801EBA70(Arg801EBA70 *args, int count)
{
    int j;
    int ok;
    int r;
    int f;
    char buf1[64];
    char buf2[64];
    char *names1[4];
    char *names2[4];
    void *h;
    Obj801EBA70 *obj;

    if (args[0].type == 0) {
        f = (int)args[0].p;
    } else {
        for (j = 0; j < 4; j++) {
            names1[j] = (char *)lbl_80473548[j];
        }
        sprintf(buf1, lbl_8049D6D8, names1[args[0].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        f = 0;
    }
    h = fn_800AEE70();
    obj = (Obj801EBA70 *)fn_800B4654(h, f);
    if (count < 3) {
        return 0;
    }
    ok = 0;
    if (obj != 0) {
        if (args[1].type == 0) {
            j = args[1].field8;
        } else {
            j = args[1].fieldc;
        }
        for (j = 0; j < 4; j++) {
            names2[j] = (char *)lbl_80473548[j];
        }
        sprintf(buf2, lbl_8049D6D8, names2[args[1].type]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        f = 0;
        if (fn_8005631C(&lbl_80557568, *(int *)((char *)obj + 0x288)) != 0 &&
            fn_80050D70(obj, f & 0xff) != 0) {
            ok = 1;
        }
    }
    r = 0;
    if (args[2].type == 3 && args[2].field10 != 0) {
        r = 1;
    }
    if (r != 0) {
        Obj801EBA70 *q = (Obj801EBA70 *)args[2].field14;
        if (q->a == 0) {
            q->b = ok;
            return 1;
        }
    }
    return 0;
}
