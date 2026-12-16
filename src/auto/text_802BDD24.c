// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *lbl_80557B5C;
extern void *lbl_80557B60;
extern char lbl_80483B88[];
extern float lbl_8055D940;
extern float lbl_8055D948;
extern void OSReport(const char *fmt, ...);
extern void *fn_802BD230(void *self, void *a);
extern int fn_8007288C(void *p);
extern void fn_800728C0(void *p);
extern void fn_800728E4(void *a, void *b, int c, int d);
extern void fn_80073114(void *a, int b);
extern void fn_80072A80(void *a);
extern void dtor_800728BC(void *p, int flag);
extern void *fn_802BD76C(void *p);
extern void fn_802BD7B4(void *p, int a, int b);
extern int fn_802BD854(void *p);
extern int fn_802BDA9C(void *self, int idx, short value, float f);
extern int fn_802BDB98(void *self);
extern int fn_802BDC30(void *self, int idx);
extern void fn_802BD94C(void *self, int i);
extern int fn_802BDC78(void *p, int key, void *heap, int *count);
extern void fn_802BDA0C(void *self, int key);
extern int fn_802BD8C8(void *self, int idx, int arg);

typedef struct {
    int a, b, c;
} Vec3_802BDD24;

typedef struct {
    short key;
    char pad2[2];
    float field4;
    char pad8[4];
    char *next;
} Node;

typedef struct {
    short key;
    char pad2[2];
    float field4;
    int pad8;
    char *next;
    char *next2;
} Node2;

typedef struct {
    char pad0[0x50];
    unsigned short f50;
    char pad52[2];
    float f54;
    char pad58[8];
} Entry;

typedef struct {
    short key;
    char pad2[2];
    float f4;
    char pad8[8];
    unsigned short f10;
    char pad12[2];
    float f14;
    char pad18[0x38];
    int f50;
    float f54;
    char pad58[8];
} EntryD;

typedef struct {
    char pad0[4];
    EntryD *entries;
    int count;
} Container;
