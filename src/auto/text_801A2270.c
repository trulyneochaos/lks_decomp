// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifndef __MWERKS__
int memcpy(...);
#endif
#pragma cplusplus on
class CDPMenuKingdomPlanDataBase;
extern "C" int GetAreaNameFile__25CDPMenuKingdomPlanDataBaseFv(CDPMenuKingdomPlanDataBase *self);
extern "C" char *GetListName__25CDPMenuKingdomPlanDataBaseFi(CDPMenuKingdomPlanDataBase *self, int index);
extern "C" char *GetListText__25CDPMenuKingdomPlanDataBaseFi(CDPMenuKingdomPlanDataBase *self, int index);
extern "C" char *GetListImage__25CDPMenuKingdomPlanDataBaseFi(CDPMenuKingdomPlanDataBase *self, int index);
#pragma cplusplus reset

#pragma use_lmw_stmw on
extern void *fn_802CC0A0(void);
extern char *fn_801A2268(void);
extern void OSReport(const char *fmt, ...);
extern void *memset(void *, int, unsigned long);
extern char lbl_8047027B[];
extern int CDPMenuKingdomPlanDataBase_GetAreaNameFile(void *);
extern char *CDPMenuKingdomPlanDataBase_GetListName(void *, int);
extern char *CDPMenuKingdomPlanDataBase_GetListText(void *, int);
extern char *CDPMenuKingdomPlanDataBase_GetListImage(void *, int);
extern int fn_801A2064(void *, int);
#pragma use_lmw_stmw on
extern int lbl_80470208[];
#pragma use_lmw_stmw on
int fn_801A2270(char *self)
{
    int ids[6];
    int selected;
    int i;
    int found;
    char *db;
    int k;
    int j;

    *(int *)(self + 0x108) = 0;
    memset(self + 0x10c, 0, 0x6078);
    fn_802CC0A0();
    db = fn_801A2268();
    memcpy(ids, lbl_80470208, sizeof(ids));
    selected = 0;
    found = 0;
    i = 0;
    for (; (unsigned int)i < (unsigned int)GetAreaNameFile__25CDPMenuKingdomPlanDataBaseFv((struct CDPMenuKingdomPlanDataBase *)db); i++) {
        if ((unsigned int)i >= 0xc) {
            OSReport(lbl_8047027B, GetAreaNameFile__25CDPMenuKingdomPlanDataBaseFv((struct CDPMenuKingdomPlanDataBase *)db), 0xc, lbl_8047027B + 0x158);
        } else if ((unsigned int)i >= 0x12) {
            OSReport(lbl_8047027B, GetAreaNameFile__25CDPMenuKingdomPlanDataBaseFv((struct CDPMenuKingdomPlanDataBase *)db), 0x12, lbl_8047027B + 0x1b2);
        } else {
            k = *(int *)(self + 0x108);
            *(char **)(self + k * 0x55c + 0x118) = GetListName__25CDPMenuKingdomPlanDataBaseFi((struct CDPMenuKingdomPlanDataBase *)db, i);
            k = *(int *)(self + 0x108);
            *(char **)(self + k * 0x55c + 0x11c) = GetListText__25CDPMenuKingdomPlanDataBaseFi((struct CDPMenuKingdomPlanDataBase *)db, i);
            k = *(int *)(self + 0x108);
            *(char **)(self + k * 0x55c + 0x120) = GetListImage__25CDPMenuKingdomPlanDataBaseFi((struct CDPMenuKingdomPlanDataBase *)db, i);
            k = *(int *)(self + 0x108);
            *(char *)(self + k * 0x55c + 0x664) = selected;
            k = *(int *)(self + 0x108);
            *(int *)(self + k * 0x55c + 0x110) = 1;
            k = *(int *)(self + 0x108);
            *(char *)(self + k * 0x55c + 0x10d) = 1;
            k = *(int *)(self + 0x108);
            *(char *)(self + k * 0x55c + 0x10e) = ids[i];
            k = fn_801A2064(self, *(int *)(self + 0x108));
            j = *(int *)(self + 0x108);
            *(char *)(self + j * 0x55c + 0x10c) = k;
            if (*(int *)(self + j * 0x55c + 0x114) != 0) {
                *(int *)(self + 0x108) = j + 1;
            }
        }
        selected++;
    }
    return found;
}
