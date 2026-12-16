// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern void *fn_802CC0A0(void);
extern void OSReport(const char *fmt, ...);
extern int fn_8005FE94(int);
extern int fn_80181F60(char *, int);
extern char *fn_8020A620(void);
extern int fn_8020CA30(char *, char *);
extern void *fn_8020C058(void *, int);
extern int fn_80271A50(char *, void *);
extern void fn_80068E30(void *, void *);
extern void *fn_802CC0A0(void);
extern void OSReport(const char *fmt, ...);
extern int fn_8005FE94(int);
extern int fn_80181F60(char *, int);
extern char *fn_8020A620(void);
extern int fn_8020CA30(char *, char *);
extern void *fn_8020C058(void *, int);
extern int fn_80271A50(char *, void *);
extern void fn_80068E30(void *, void *);
extern char *fn_801A2268(void *);
extern int CDPMenuKingdomPlanDataBase_GetElemVal(void *, int);
extern void *CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(void *, int, int);
extern int CDPMenuKingdomPlanDataBase_GetAreaNameFile(void *);

typedef struct {
    int displayName;
    int id;
    unsigned char used;
} FoundEntry;

typedef struct {
    int a;
    int b;
    int c;
    unsigned char used;
    int f[5];
} Table801977D8;

extern int lbl_8046F4C8[];
extern int lbl_8046F5B8[];
extern char lbl_8047027B[];

struct FoundEntry {
    int displayName;
    int id;
    unsigned char used;
};

struct ListInfo {
    char pad[0x1c];
};

int fn_801977D8(void *arg0, void *obj)
{
    int i;
    int area;
    int flags;
    int k;
    int found;
    int count;
    int m;
    int n;
    int str[0x1e];
    int ids[0xa];
    struct FoundEntry table[0x14];
    char *db;
    char *buf;
    struct ListInfo *list;
    void *element;
    void *areaInfo;
    int len;
    int added;
    struct ListInfo *tmp;

    str[0] = 0;
    for (i = 0; i < 0x1e; i++) {
        str[i] = lbl_8046F4C8[2 * i];
    }
    ids[0] = lbl_8046F5B8[0];
    for (i = 0; i < 0xa; i++) {
        ids[i] = lbl_8046F5B8[i];
    }
    fn_802CC0A0();
    db = (char *)fn_801A2268(arg0);
    added = 0;
    buf = (char *)arg0 + 0x28c;
    for (area = 0; (unsigned int)area < (unsigned int)CDPMenuKingdomPlanDataBase_GetAreaNameFile(db); area++) {
        if ((unsigned int)area >= 0xc) {
            OSReport(lbl_8047027B, CDPMenuKingdomPlanDataBase_GetAreaNameFile(db), 0xc, lbl_8047027B + 0x158);
            continue;
        }
        count = CDPMenuKingdomPlanDataBase_GetElemVal(db, area);
        for (k = 0; (unsigned int)k < (unsigned int)count; k++) {
            element = CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(db, k, area);
            if (element == 0)
                continue;
            flags = (int)element;
            if (*(unsigned int *)((char *)element + 0x28) == 0xffffffff)
                continue;
            if (!fn_80181F60((char *)fn_8005FE94(0) + 0x32030, *(int *)((char *)element + 0x28)))
                continue;
            list = (struct ListInfo *)fn_8020A620();
            for (m = 0; (unsigned int)m < (unsigned int)*(int *)((char *)list + 0x1c); m++) {
                element = (void *)(*(int *)((char *)list + 0x20) + m * 0x2c);
                if (element == 0)
                    continue;
                if (*(short *)((char *)element + 0x1a) != *(int *)((char *)flags + 0x28))
                    continue;
                if (fn_8020CA30((char *)element, (char *)fn_8005FE94(0) + 0x32030) == 0)
                    continue;
                areaInfo = fn_8020C058(list, *(short *)((char *)element + 8));
                if (areaInfo == 0)
                    continue;
                tmp = (struct ListInfo *)((char *)areaInfo + 0xc);
                if (*(short *)((char *)tmp + 4) <= 0)
                    continue;
                found = 0;
                for (n = 0; (unsigned int)n < (unsigned int)*(short *)((char *)tmp + 4); n++) {
                    if (*(int *)((char *)table + n * 12 + 4) == (int)*(short *)((char *)tmp + 4) && *(unsigned char *)((char *)table + n * 12 + 8) == 0) {
                        table[n].used = 1;
                        found = table[n].displayName;
                    }
                }
                if (found == 0)
                    continue;
                len = fn_80271A50(buf, (void *)found);
                buf += len;
                *buf = 0;
            }
        }
    }
    if (added != 0) {
        fn_80068E30(obj, (void *)((char *)arg0 + 0xa8));
    }
    (*(void (**)(void *, int))(*(char **)obj + 0x14))(obj, added);
    return added;
}
