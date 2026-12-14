// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x14];
    short s14;
} Obj802C4BBC_1;

typedef struct {
    char pad0[0x1624];
    char name[0x100];
    char pad1724[0x10];
    unsigned char flag;
} Obj802C4BBC;

typedef struct {
    int unk0;
    int unk4;
    void *unk8;
} Ctx802C4BBC;

extern int fn_80059AB4(void);
extern int fn_802C364C(char *p);
extern int fn_800AEE70(void);
extern int fn_800B3FB8(int a, int b);
extern int fn_802C3694(int n);
extern char lbl_80557B90;
extern char lbl_80484138[];
void OSReport(const char *fmt, ...);
extern void fn_80090110(char *buf, void *fn, char *src, void *a, void *b);
extern void fn_802C3150(void);
int strcpy(char *dst, const char *src);
int fn_802C4CFC(Obj802C4BBC *self, void *src);
