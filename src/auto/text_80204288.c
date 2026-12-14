// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int type;
    float value;
} Sub80204288;

typedef struct {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    void *unk2C;
    void *unk30;
    void *unk34;
    void *unk38;
    void *unk3C;
    void *unk40;
    void *unk44;
    void *unk48;
    void *unk4C;
    void *unk50;
    int (*unk54)(void *, void *);
} VTable80204288;

typedef struct {
    VTable80204288 *vt;
} Obj80204288;

extern char *fn_80122A28(void *, void *, int);
extern void sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void fn_800862A4(void *, float);

extern int lbl_805575D8;
extern int lbl_805575DC;
extern const char *lbl_80555040;
extern const char *lbl_8049D6C8;
extern const char *lbl_8049D6D8;
extern const char *NameTbl80204288[4];
