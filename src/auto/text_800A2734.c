// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef int (*VirtFunc)(void *self, unsigned int id, int arg);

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

int fn_800A2734(Obj *self, unsigned int id)
{
    UnkStruct *node;
    int ret;

    node = fn_80072CC8(self, id, 0, 0x10);
    if (node == 0) {
        OSReport(&lbl_804617A8[0xF], lbl_80555340);
        node->unk08 = 0;
        node->unk04 = 0;
    }

    ret = self->unk24 ? 0 : 0;

    return ret;
}
