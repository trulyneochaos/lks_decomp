// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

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
int fn_801A2064(char *self, int index, int arg)
{
    int ok = 1;
    void *db;
    void *elem;
    int i;
    char *base;
    int count;
    int val;

    fn_802CC0A0();
    db = fn_801A2268();
    count = CDPMenuKingdomPlanDataBase_GetElemVal(db, arg);
    elem = 0;
    base = self + index * 0x55c;
    i = 0;
    *(int *)(base + 0x114) = 0;
    for (; i < count; i++) {
        if ((unsigned int)i >= 0x30) {
            OSReport(lbl_8047027B + 0x12e, lbl_8047027B, 0x30);
        } else {
            elem = CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(db, i, arg);
            if (elem != 0) {
                if ((unsigned char)fn_80061B74() == 2) {
                    if (*(unsigned int *)((char *)elem + 0x28) != 0x3e5) {
                        if (fn_801A244C(self, elem) != 0 && fn_801A28C4(self, elem) != 0) {
                            *(char *)(base + 0x128 + *(int *)(base + 0x114) * 0x1c) = 0;
                            *(void **)(base + 0x124 + *(int *)(base + 0x114) * 0x1c) = elem;
                            *(int *)(base + 0x12c + *(int *)(base + 0x114) * 0x1c) = 1;
                            *(int *)(base + 0x130 + *(int *)(base + 0x114) * 0x1c) = *(int *)((char *)elem + 0x4);
                            *(int *)(base + 0x134 + *(int *)(base + 0x114) * 0x1c) = CDPMenuKingdomPlanDataBase_GetKingsomPlanElementNameType(db, i, arg);
                            *(int *)(base + 0x138 + *(int *)(base + 0x114) * 0x1c) = CDPMenuKingdomPlanDataBase_GetKingdomPlanElementTextType(db, i, arg);
                            *(int *)(base + 0x13c + *(int *)(base + 0x114) * 0x1c) = CDPMenuKingdomPlanDataBase_GetKingdomPlanElementImageType(db, i, arg);
                            val = *(int *)((char *)elem + 0x28);
                            if ((unsigned int)(val + 1) != 0xffff) {
                                if (fn_801917E0((void *)fn_8005FE94(0), val) != 0) {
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
