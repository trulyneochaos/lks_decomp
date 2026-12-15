// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef float Mtx34[3][4];
typedef struct { Mtx34 m; } Mtx34S;
typedef struct Node802437BC {
    unsigned char pad0[4];
    unsigned short id;
    unsigned char pad6[2];
    Mtx34 out;
    unsigned char pad38[0xc];
    union { unsigned char flags44; struct { unsigned char f : 1; unsigned char r : 7; } b44; };
    unsigned char pad45[3];
    float pos[3];
    float rot[3];
    float scale[3];
    float off[3];
    union { unsigned char flags78; struct { unsigned char f : 1; unsigned char r : 7; } b78; };
    unsigned char pad79[3];
    Mtx34 fixed;
} Node802437BC;
typedef struct Obj802437BC {
    unsigned char pad[0x7d0];
    Node802437BC *nodes;
    unsigned char pad7d4[4];
    Mtx34S rotOverride;
} Obj802437BC;
extern float lbl_8055CA70;
extern void PSMTXIdentity(Mtx34);
extern void PSMTXTransApply(const Mtx34, Mtx34, float, float, float);
extern void PSMTXScaleApply(const Mtx34, Mtx34, float, float, float);
extern void PSMTXConcat(const Mtx34, const Mtx34, Mtx34);
extern void MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(Mtx34 *, float, float, float);
extern void fn_802465F8(float *, float *);

void fn_802437BC(Obj802437BC *self) {
    Node802437BC *n = self->nodes;
    unsigned int i;
    float k;
    if (n == 0) return;
    k = lbl_8055CA70;
    for (i = 0; i < 0x40; i++, n++) {
        Mtx34 ident, trans, scaled, res;
        Mtx34S rot;
        float t[3];
        if (n->id == 0xffff || n->id == 0xfffe) continue;
        if (n->flags78 & 0x80) {
            fn_802465F8(&n->out[0][0], &n->fixed[0][0]);
            continue;
        }
        PSMTXIdentity(ident);
        t[0] = n->pos[0] + n->off[0];
        t[1] = n->pos[1] + n->off[1];
        t[2] = n->pos[2] + n->off[2];
        PSMTXTransApply(ident, trans, t[0], t[1], t[2]);
        if (n->flags44 & 0x80) {
            rot = self->rotOverride;
        } else {
            MTX34RotXYZFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34fff(&rot.m, k * n->rot[0], k * n->rot[1], k * n->rot[2]);
        }
        PSMTXScaleApply(ident, scaled, n->scale[0], n->scale[1], n->scale[2]);
        PSMTXConcat(trans, rot.m, res);
        PSMTXConcat(res, scaled, res);
        fn_802465F8(&n->out[0][0], &res[0][0]);
    }
}
