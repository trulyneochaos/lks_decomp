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

extern char lbl_80476DBC[];
extern char *strcpy(char *dst, const char *src);
extern char *fn_80167494(char *str, const char *sub);
extern int strlen(const char *s);
extern int sprintf(char *buf, const char *fmt, ...);
extern unsigned long fn_802CC0A0(void);
extern char *fn_801A2268(void);
extern int fn_8005FE94(int);
extern void *fn_801A2F08(int);
extern int fn_80181F60(void *, int);
extern int fn_80181F4C(void *, int, int);
  
extern void *CDPMenuKingdomPlanDataBase_GetKingdomPlanElementValType(void *, int, int);
extern char *CDPMenuKingdomPlanDataBase_GetKingsomPlanElementNameType(void *, int, int);
extern int CDPMenuKingdomPlanDataBase_GetElemVal(void *, int);
extern char *CDPMenuKingdomPlanDataBase_GetListName(void *, int);
extern char *fn_8023339C();
