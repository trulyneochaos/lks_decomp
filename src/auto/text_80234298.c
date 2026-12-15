// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct Element {
    char pad[0x28];
    unsigned int field28;
    char pad2[0xc];
    unsigned int field38;
    unsigned int field3c;
} Element;

extern void fn_802CC0A0(void);
extern char *fn_801A2268(void);
extern int fn_8005FE94(int);
extern char *fn_801A2F08(int);
extern void *CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(void *, int, int);
extern int CDPMenuKingdomPlanDataBase_GetElemVal(void *, int);
extern int fn_80181F60(void *, int);
extern char *fn_80191278(void);
extern char *fn_801A2A7C(char *);

