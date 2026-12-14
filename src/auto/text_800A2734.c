// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef void *(*VirtFunc)(void *self, unsigned int id, int arg);

typedef struct UnkStruct {
    char pad00[0x04];
    int unk04;
    int unk08;
    int unk0C;
    char pad10[0x10];
    VirtFunc func20;
} UnkStruct;

typedef struct Obj {
    char pad00[0x24];
    UnkStruct *unk24;
} Obj;

extern char lbl_804617A8[];
extern char lbl_80555340[];
extern void OSReport(const char *fmt, ...);
extern UnkStruct *fn_80072CC8(void *a, int b, int c, int d);
extern void fn_80072FA0(void *obj, void *node);
