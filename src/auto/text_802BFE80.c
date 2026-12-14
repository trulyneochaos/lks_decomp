// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct SubObj SubObj;

typedef struct Cmd {
    u32 type;
    u8 pad4[0xc];
    SubObj *obj;
} Cmd;

struct SubObj {
    u8 pad0[0xc];
    u8 unkc;
};

typedef struct Request {
    SubObj *obj;
    char *unk4;
    u8 pad8[4];
    struct Cmd *unkc;
    int result;
} Request;

typedef struct NameTbl {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkc;
} NameTbl;

extern char lbl_80557568;
extern void *fn_8005631C(void *mgr, u32 id);
extern void fn_8014D3D4(SubObj *obj);
extern u8 fn_8014D0B8(SubObj *obj);
extern void fn_802BFFAC(void *out);
extern void fn_802BFFDC(void *out, void *obj, int a, int b);
extern void fn_802BFFC0(void *out, const void *value);
extern void fn_8014E44C(SubObj *obj, int val);
extern char lbl_80483DB0;
extern int OSReport(const char *fmt, ...);
extern void fn_8014D324(SubObj *obj, u32 index, void *value);
extern void fn_8014D1A4(SubObj *obj, short v);

void fn_802BFE80(SubObj *a0, Cmd *cmd)
{
    SubObj *child;
    u8 index;
    Cmd *rest;
    int result;
    Request req;
    NameTbl tbl;

    child = (SubObj *)fn_8005631C(&lbl_80557568, cmd->type);
    if (child == 0) {
        return;
    }
    child = cmd->obj;
    fn_8014D3D4(child);
    index = fn_8014D0B8(child);
    fn_802BFFAC(&req);
    fn_802BFFDC(&req, a0, (short)index, 1);
    fn_802BFFC0(&req, &req);
    if (req.result < 1) {
        fn_802BFFDC(&req, a0, (short)index, 0);
        fn_802BFFC0(&req, &req);
    }
    rest = req.unkc;
    cmd->obj = req.obj;
    result = req.result;
    if (result > 0) {
        fn_8014E44C(child, result);
        fn_8014D324(child, *(u32 *)((char *)req.obj + 8), &req);
        fn_8014D1A4(child, *(short *)((char *)req.obj + 0x12));
    }
    tbl.unk0 = (&lbl_80483DB0) + 0x5d;
    tbl.unk4 = (&lbl_80483DB0) + 0x6d;
    tbl.unk8 = (&lbl_80483DB0) + 0x76;
    tbl.unkc = (&lbl_80483DB0) + 0x6d;
    (void)rest;
    (void)tbl;
    OSReport(&lbl_80483DB0 + 0x5d);
    OSReport(&lbl_80483DB0 + 0x6d, (short)index);
    OSReport(&lbl_80483DB0 + 0x76, req.result);
    return;
}
