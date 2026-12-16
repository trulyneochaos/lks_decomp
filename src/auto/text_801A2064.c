// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
#pragma pool_data on
#pragma use_lmw_stmw on
extern void *fn_800611C0(void);
extern int fn_80061B74(void);
extern void *fn_8005FE94(int);
extern int fn_801917E0(void *, int);
extern void *fn_802CC0A0(void);
extern void *fn_801A2268(void);
extern int fn_801A244C(void *, void *);
extern int fn_801A28C4(void *, void *);
extern void OSReport(const char *, ...);
extern char lbl_8047027B[];
extern int CDPMenuKingdomPlanDataBase_GetElemVal(void *, int);
extern void *CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(void *, int, int);
extern int CDPMenuKingdomPlanDataBase_GetKingsomPlanElementNameType(void *, int, int);
extern int CDPMenuKingdomPlanDataBase_GetKingdomPlanElementTextType(void *, int, int);
extern int CDPMenuKingdomPlanDataBase_GetKingdomPlanElementImageType(void *, int, int);

struct Entry801A2064 {
    int unk0;
    int unk4;
    int unk8[8];
    int unk28;
};

struct Menu801A2064 {
    char pad[0x114];
    int elemNum;
    char pad118[0x10];
    struct Entry801A2064 *elem;
    unsigned char flag;
    unsigned char pad125[3];
    int unk12c;
    int unk130;
    int nameId;
    int textId;
    int imageId;
};
int fn_801A2064(char *self, int index, int arg)
{
    int ok = 1;
    void *db;
    void *elem;
    int i;
    char *base;
    int count;
    int n;

    fn_802CC0A0();
    db = fn_801A2268();
    count = CDPMenuKingdomPlanDataBase_GetElemVal(db, arg);
    elem = 0;
    base = self + index * 0x55c;
    *(int *)(base + 0x114) = 0;
    for (i = 0; (unsigned int)i < (unsigned int)count; i++) {
        if ((unsigned int)i >= 0x30) {
            OSReport("<line>" "elemNum[%d]  DEVELOP_MAX[%d]\n", count, 0x30);
        } else {
            void *e = CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(db, i, arg);
            if (e != 0) {
                fn_800611C0();
                if ((unsigned char)fn_80061B74() == 2) {
                    if (*(unsigned int *)((char *)e + 0x28) != 0x3e5) {
                        if (fn_801A244C(self, e) != 0 && fn_801A28C4(self, e) != 0) {
                            *(char *)(base + 0x128 + *(int *)(base + 0x114) * 0x1c) = 0;
                            *(void **)(base + 0x124 + *(int *)(base + 0x114) * 0x1c) = e;
                            *(int *)(base + 0x12c + *(int *)(base + 0x114) * 0x1c) = 1;
                            *(int *)(base + 0x130 + *(int *)(base + 0x114) * 0x1c) = *(int *)((char *)e + 0x4);
                            *(int *)(base + 0x134 + *(int *)(base + 0x114) * 0x1c) = CDPMenuKingdomPlanDataBase_GetKingsomPlanElementNameType(db, i, arg);
                            *(int *)(base + 0x138 + *(int *)(base + 0x114) * 0x1c) = CDPMenuKingdomPlanDataBase_GetKingdomPlanElementTextType(db, i, arg);
                            *(int *)(base + 0x13c + *(int *)(base + 0x114) * 0x1c) = CDPMenuKingdomPlanDataBase_GetKingdomPlanElementImageType(db, i, arg);
                            n = *(int *)((char *)e + 0x28);
                            if ((unsigned int)(n + 0x10000) != 0xffff0000) {
                                if (fn_801917E0((void *)fn_8005FE94(0), n) != 0) {
                                    *(char *)(base + 0x128 + *(int *)(base + 0x114) * 0x1c) = 1;
                                } else {
                                    ok = 0;
                                    *(char *)(base + 0x128 + *(int *)(base + 0x114) * 0x1c) = 0;
                                }
                            }
                        }
                    }
                }
            }
        }
        *(int *)(base + 0x114) = *(int *)(base + 0x114) + 1;
    }
    return ok;
}
