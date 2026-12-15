// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;

typedef struct ResName {
    const char *name;
} ResName;

typedef struct ResDic {
    void *root;
} ResDic;

typedef struct ResDicNode {
    unsigned short flag;
    unsigned short shift;
    unsigned short left;
    unsigned short right;
    unsigned short pad;
    u32 stringOffset;
} ResDicNode;

extern char lbl_804AF590[];
extern char lbl_804AF5B0[];

ResDicNode *fn_80330280(ResDic *dic, ResName *name);
void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);

u32 fn_803305B8(ResDic *self, ResName *name)
{
    ResDicNode *node;
    ResName n;
    if (self->root != 0 && name->name != 0) {
        n.name = name->name;
        node = fn_80330280(self, &n);
        if (node != 0) {
            if ((u32)node->stringOffset == 0) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_804AF5B0, 0x7b, lbl_804AF590);
            }
            return (u32)self->root + node->stringOffset;
        }
    }
    return 0;
}
