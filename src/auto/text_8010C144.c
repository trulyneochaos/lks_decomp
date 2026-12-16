// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct LNode { int unk0; struct LNode* prev; struct LNode* next; } LNode;
typedef struct LList { int unk0; LNode* head; } LList;
typedef struct Vec3 { float x, y, z; } Vec3;
typedef struct Obj8010C144 Obj8010C144;

struct Obj8010C144 {
    char pad_0x0[0x24];
    void *unk_0x24;
    char pad_0x28[0x18];
    void *unk_0x40;
    char pad_0x44[0x3c];
    LList list80;
    LList list88;
    char pad_0x90[0x10];
    void *unk_0x74;
    char pad_0x78[0x4];
    unsigned char unk_0x7c;
};

extern int fn_8010BB28(void *);
extern LNode *fn_8010C6F4(LList *);
extern void fn_8030F000(void *, int);
extern void *fn_802CCD2C(void *);
extern void fn_8010CE20(void *out, void *p);
extern void fn_802CCDB0(void *);
extern void fn_802CCD1C(void *, int);
extern void fn_8010B734(void *out, void *src);
extern int fn_8010BFA8(void *);
extern int fn_8010C3C4(void *, void *);
extern void fn_8010C778(LList *, LNode *);
extern void OSReport(const char *fmt, ...);
extern void fn_8004BDB4(Vec3 *out, Vec3 *in);
extern void fn_80073208(void *);
extern void fn_80073194(void *);
extern char lbl_80465DE2[];
