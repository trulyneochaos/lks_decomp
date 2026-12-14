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
extern int lbl_80555340;
extern void OSReport(const char *fmt, ...);
extern UnkStruct *fn_80072CC8(void *a, int b, int c, int d);
extern void fn_80072FA0(void *obj, void *node);

int fn_800A2734(Obj *self, unsigned int id)
{
    UnkStruct *node;
    int ret;
    UnkStruct *tmp;

    node = fn_80072CC8(self, id, 0, 0x10);
    if (node == 0) {
        OSReport(&lbl_804617A8[0xF], lbl_80555340);
        node->unk08 = 0;
        node->unk04 = 0;
    }

    ret = node->func20(self, id, 1);
    if (ret == 0) {
        fn_80072FA0(self, node);
        OSReport(&lbl_804617A8[0x2A], lbl_80555340, id);
        node->unk0C = ret;
        if (self->unk24 == 0) {
            self->unk24 = node;
        } else {
            tmp = self->unk24;
            while (tmp->unk08 != 0)
                tmp = (UnkStruct *)tmp->unk08;
            tmp->unk08 = (int)node;
            if (node == 0) {
                return ret;
            }
            node->unk04 = (int)tmp;
        }
    }
    return ret;
}
