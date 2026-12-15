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
    unsigned char flags44;
    unsigned char pad45[3];
    float pos[3];
    float rot[3];
    float scale[3];
    float off[3];
    unsigned char flags78;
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
