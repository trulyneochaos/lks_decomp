// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef struct Vec3f { float x, y, z; } Vec3f;
typedef struct Node8010EEDC Node8010EEDC;

typedef struct Cmd8010EEDC Cmd8010EEDC;
typedef struct Obj8010EEDC Obj8010EEDC;
#pragma use_lmw_stmw on
struct Node8010EEDC {
    int state;               /* 0x0 */
    char pad4[8];            /* 0x4 */
    unsigned char d1[0xc];   /* 0xc */
    unsigned char d2[0xc];   /* 0x18 */
    int key;                 /* 0x24 */
    Obj8010EEDC *owner;      /* 0x28 */
    int field2c;             /* 0x2c */
    int field30;             /* 0x30 */
    int field34;             /* 0x34 */
    int field38;             /* 0x38 */
    int field3c;             /* 0x3c */
};
struct Cmd8010EEDC {
    int field0;              /* 0x0 */
    unsigned char b[0xc];    /* 0x4 */
    unsigned char c[0xc];    /* 0x10 */
    int id;                  /* 0x1c */
    Obj8010EEDC *mgr;        /* 0x20 */
    int field24;             /* 0x24 */
    int field28;             /* 0x28 */
    int field2c;             /* 0x2c */
    int field30;             /* 0x30 */
};
struct Obj8010EEDC {
    int count;               /* 0x0 */
    char pad4[0x102c];
    int field2c;             /* 0x2c */
    int field30;             /* 0x30 */
    char pad34[0x1000];
    Node8010EEDC *freeList;  /* 0x1034 */
    Node8010EEDC *refList;   /* 0x1038 */
};
extern void *fn_8010F5BC(void *self, int id);
extern Node8010EEDC *fn_8010F4C0(Obj8010EEDC *self);
extern int fn_8010C838(Obj8010EEDC *l);
extern void fn_8010B734(float *out, void *src);
extern int fn_8010AEE8(Obj8010EEDC *self, float *v);
extern int fn_8010B2C8(Obj8010EEDC *self, float *v);
extern int fn_8010F600(Obj8010EEDC *self, void *a, void *b);
extern void fn_8010B818(void *d, void *s);
extern char lbl_804972A4[];
extern char lbl_80497281[];
extern const float lbl_8055A280;
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern float FrSqrt__Q24nw4r4mathFf(float);

int fn_8010EEDC(Obj8010EEDC *self, Cmd8010EEDC *cmd)
{
    Node8010EEDC *node;
    Node8010EEDC *tail;
    Obj8010EEDC *ctx;
    float v1[3];
    float v2[3];
    int r1;
    int r2;
    int r;
    float dx, dy, dz, dist;

    ctx = cmd->mgr;
    if (ctx == 0)
        return 1;
    if (fn_8010F5BC(ctx, cmd->field2c) != 0)
        return 2;
    node = fn_8010F4C0(self);
    if (node == 0)
        return 3;
    fn_8010C838((void *)cmd->mgr);
    fn_8010B734(v1, cmd);
    fn_8010B734(v2, cmd->c);
    r1 = fn_8010AEE8(self, v1);
    r2 = fn_8010AEE8(self, v2);
    if (r1 == 0) {
        r = fn_8010B2C8(self, v1);
        r = fn_8010F600(self, (void *)r, (void *)r2);
        node->field38 = r;
        if (r == -1)
            return 4;
    }
    node->field30 = self->count;
    fn_8010B818(node->d1, cmd);
    fn_8010B818(node->d2, cmd->c);
    node->field2c = (int)ctx;
    node->field34 = 2;
    if (self->freeList == 0) {
        self->freeList = node;
    } else {
        tail = self->freeList;
        while (tail->field38 != 0)
            tail = (Node8010EEDC *)tail->field38;
        tail->field38 = (int)node;
    }
    node->owner = ctx;
    node->field3c = cmd->field0;
    dx = v2[0] - v1[0];
    dy = v2[1] - v1[1];
    dz = v2[2] - v1[2];
    dist = dx * dx + dy * dy + dz * dz;
    if (!(dist >= lbl_8055A280))
        Warning__Q24nw4r2dbFPCciPCce(lbl_804972A4, 0x273, lbl_80497281);
    if (dist <= lbl_8055A280)
        dist = lbl_8055A280;
    else
        dist = dist * FrSqrt__Q24nw4r4mathFf(dist);
    self->count = self->count + 1;
    if (self->count >= 0xffffffff)
        self->count = 1;
    return 0;
}
