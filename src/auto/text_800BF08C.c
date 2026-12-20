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

#pragma optimize_for_size on
extern "C" int fn_800BF08C(StateBF *s)
{
    ActorBF *a = fn_8005631C(lbl_80557568, s->id);
    if (!a) return 1;
    VecBF rot;
    fn_8004C018();
    a->getRot(&rot);
    VecBF array[3];
    fn_8004CCE0(array, lbl_8055955C, lbl_805594D8, lbl_80559560);
    VecBF *points = array;
    points[1].x = lbl_80559564;
    points[1].y = lbl_805594D8;
    points[1].z = lbl_80559568;
    points[2].x = lbl_80559564;
    points[2].y = lbl_805594D8;
    points[2].z = lbl_8055956C;
    ParamsBF params;
    fn_800E7618(&params);
    params.mode = 1;
    float speed = s->speed;
    float step = lbl_805594A4;
    float range = lbl_80559490;
    switch (s->state) {
    case 0: {
        a->play(lbl_8046361D + 0x36b, 17);
        if (!a->ready()) s->pending = 1;
        VecBF pos;
        a->getPos(&pos);
        pos.y = s->pos.y;
        a->setPos(&pos);
        if (fn_800BEF2C(s, &pos)) {
            fn_800BEFF8(s, points, 3, &pos);
            s->state = 3;
        } else {
            s->state = 1;
        }
        break;
    }
    case 1: {
        a->play(lbl_8046361D + 0x36b, 17);
        if (s->pending && a->ready()) {
            a->play(lbl_8046361D + 0x36b, 17);
            s->pending = 0;
        }
        MoveBF move;
        fn_80122004(&move);
        fn_801220F4(&move, speed, step);
        fn_8004BDB4(move.data + 11, s->pos);
        VecBF pos;
        a->getPos(&pos);
        pos.x = s->pos.x;
        pos.z = s->pos.z;
        if (fn_80122328(&move, a, s->pos, &params, range)) {
            a->play(lbl_8046361D + 0x158, 17);
            fn_800E0880(s->tween, 6, s->rot, rot);
            s->state = 2;
        }
        dtor_80122098(&move, -1);
        break;
    }
    case 2:
        if (fn_800E0928(s->tween, &rot)) {
            a->setRot(&s->rot);
            return 1;
        }
        a->setRot(&rot);
        break;
    case 3: {
        MoveBF move;
        fn_80122004(&move);
        fn_801220F4(&move, speed, step);
        fn_8004BDB4(move.data + 11, s->pos);
        VecBF pos;
#ifndef __MWERKS__
        extern void *__memcpy(void *, const void *, int);
#endif
        __memcpy(&pos, &points[s->index], sizeof(pos));
        if (fn_80122328(&move, a, pos, &params, range)) {
            if (++s->index >= 3) s->state = 1;
        }
        dtor_80122098(&move, -1);
        break;
    }
    }
    return 2;
}
