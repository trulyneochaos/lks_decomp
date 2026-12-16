// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VecBF { float x, y, z; };
struct ActorBF {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void setPos(VecBF *);
    virtual void getPos(VecBF *);
    virtual void setRot(VecBF *);
    virtual void getRot(VecBF *);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual int ready();
    virtual void play(const char *, int);
};
struct StateBF {
    char pad[0x18];
    unsigned char state, pad19[7];
    int id, unk24;
    VecBF pos, rot;
    int tween[5];
    unsigned char pending, index;
    float speed;
};
struct ParamsBF { int pad[12], mode, rest[34]; };
struct MoveBF { int data[76]; };
extern "C" {
extern void *lbl_80557568;
extern char lbl_8046361D[];
extern float lbl_8055955C, lbl_805594D8, lbl_80559560, lbl_80559564, lbl_80559568, lbl_8055956C, lbl_805594A4, lbl_80559490;
ActorBF *fn_8005631C(void *, int);
void fn_8004C018();
void fn_8004CCE0(VecBF *, float, float, float);
void fn_800E7618(ParamsBF *);
int fn_800BEF2C(StateBF *, VecBF *);
void fn_800BEFF8(StateBF *, VecBF *, int, VecBF *);
void fn_80122004(MoveBF *);
void fn_801220F4(MoveBF *, float, float);
void fn_8004BDB4(void *, VecBF);
int fn_80122328(MoveBF *, ActorBF *, VecBF, ParamsBF *, float);
void fn_800E0880(void *, int, VecBF, VecBF);
void dtor_80122098(MoveBF *, int);
int fn_800E0928(void *, VecBF *);
}
