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
extern int fn_801A2268(void);
extern int CDPMenuKingdomPlanDataBase_GetElemVal(int, int);
extern void *CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(int, int, int);
extern int CDPMenuKingdomPlanDataBase_GetAreaNameFile(void *);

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
