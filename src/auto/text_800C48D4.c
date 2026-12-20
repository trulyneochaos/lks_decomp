// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;
typedef struct { int capacity, count; void *items; char unk[0xc8]; } Query;
typedef struct { unsigned char unk[24], state, pad[7]; Vec3 target; } Action;
#ifdef __MWERKS__
typedef int (*Method)();
#else
typedef int (*Method)(...);
#endif
typedef Method **Actor;
#pragma cplusplus on
struct ActorBase {
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void getPosition(Vec3 *);
    virtual void unk7();
    virtual void getRotation(Vec3 *);
    virtual void unk9();
    virtual void unk10();
    virtual void unk11();
    virtual void unk12();
    virtual void unk13();
    virtual void play(char *, int);
    virtual int finished();
    virtual void unk16();
    virtual void unk17();
    virtual float frame();
    virtual void unk19();
    virtual void unk20();
    virtual void unk21();
    virtual void unk22();
    virtual void unk23();
    virtual void unk24();
    virtual void unk25();
    virtual void unk26();
    virtual void unk27();
    virtual void unk28();
    virtual void unk29();
    virtual void unk30();
    virtual void unk31();
    virtual void unk32();
    virtual void unk33();
    virtual void unk34();
    virtual void unk35();
    virtual void unk36();
    virtual void unk37();
    virtual void unk38();
    virtual void unk39();
    virtual void unk40();
    virtual void unk41();
    virtual void unk42();
    virtual void unk43();
    virtual void unk44();
    virtual void unk45();
    virtual void unk46();
    virtual void unk47();
    virtual void unk48();
    virtual void unk49();
    virtual void unk50();
    virtual void setValue(int);
    virtual void unk52();
    virtual int value();
    virtual int maximum();
};
struct ModelBase {
    virtual void unk2();
    virtual void unk3();
    virtual void unk4();
    virtual void unk5();
    virtual void unk6();
    virtual void unk7();
    virtual void getMatrix(Vec3 *, char *);
};
#pragma cplusplus off

extern void *lbl_80557568;
extern char lbl_8046361D[];
extern float lbl_80559480;
extern float lbl_805594C4;
extern float lbl_80559708;
extern float lbl_8055970C;
extern float lbl_80559710;
extern float lbl_80559714;
extern Actor fn_8005631C(void *, int);
extern Actor fn_80050844(Actor, int);
extern char *fn_80059AB4(void);
extern float Atan2FIdx__Q24nw4r4mathFff(float, float);
extern float fn_8004E634(Actor);
extern int fn_8008D1F8(float *, float, float, float, float);
extern void fn_8004E590(Actor, float);
extern void *fn_800B4654(int, int);
#ifdef __MWERKS__
extern int fn_8017FA20();
#else
extern int fn_8017FA20(...);
#endif
#ifdef __MWERKS__
extern int fn_801802D8();
#else
extern int fn_801802D8(...);
#endif
#ifdef __MWERKS__
extern int fn_801802C8();
#else
extern int fn_801802C8(...);
#endif
#ifdef __MWERKS__
extern int fn_800C48A8();
#else
extern int fn_800C48A8(...);
#endif
#ifdef __MWERKS__
extern int fn_8008FDF4();
#else
extern int fn_8008FDF4(...);
#endif
#ifdef __MWERKS__
extern int fn_8008FF40();
#else
extern int fn_8008FF40(...);
#endif
#ifdef __MWERKS__
extern int fn_800AEE70();
#else
extern int fn_800AEE70(...);
#endif
#ifdef __MWERKS__
extern int fn_800B449C();
#else
extern int fn_800B449C(...);
#endif
#ifdef __MWERKS__
extern int fn_800ECBAC();
#else
extern int fn_800ECBAC(...);
#endif
#ifdef __MWERKS__
extern int fn_80059BA8();
#else
extern int fn_80059BA8(...);
#endif
#ifdef __MWERKS__
extern int fn_8004BDB4();
#else
extern int fn_8004BDB4(...);
#endif
#ifdef __MWERKS__
extern int fn_80072780();
#else
extern int fn_80072780(...);
#endif
#ifdef __MWERKS__
extern int fn_8011FB9C();
#else
extern int fn_8011FB9C(...);
#endif
#ifdef __MWERKS__
extern int fn_80090B8C();
#else
extern int fn_80090B8C(...);
#endif
#ifdef __MWERKS__
extern int fn_802B6570();
#else
extern int fn_802B6570(...);
#endif
#ifdef __MWERKS__
extern int fn_801571A4();
#else
extern int fn_801571A4(...);
#endif
#ifdef __MWERKS__
extern int fn_80157ADC();
#else
extern int fn_80157ADC(...);
#endif
#ifdef __MWERKS__
extern int fn_800ECBBC();
#else
extern int fn_800ECBBC(...);
#endif

#pragma optimize_for_size on
int fn_800C48D4(Action *self)
{
    Query query;
    Vec3 matrix[4];
    Vec3 pos, rot, dir, point, delta;
    Vec3 copy1, out1, copy2, out2, copy3, out3, copy4, out4;
    int item;
    float angle;
    Actor actor = fn_8005631C(lbl_80557568, 1);
    Actor model;
    void *obj;
    int max;

    if (!actor)
        return 1;
    if (fn_801802D8(fn_8017FA20()) && fn_801802C8(fn_8017FA20()) == 0x24c7)
        fn_800C48A8(self);
    if ((*actor)[53](actor) < 1)
        return 1;
    fn_8008FDF4(&query);
    query.items = &item;
    query.capacity = 1;
    query.count = 0;
    fn_8008FF40(fn_80059AB4() + 0x1614, 0x6d, &query);
    if (query.count)
        return 1;
    (*actor)[6](actor, &pos);
    (*actor)[8](actor, &rot);
    switch (self->state) {
    case 0:
        max = (*actor)[54](actor);
        if ((*actor)[53](actor) >= max) {
            self->state = 20;
            (*actor)[14](actor, lbl_8046361D + 0x5a8, 0);
            break;
        }
        fn_800ECBAC(fn_800B449C(fn_800AEE70(), 1), 1);
        (*actor)[14](actor, lbl_8046361D + 0xc6, 17);
        self->state++;
        break;
    case 1:
        fn_80059BA8(&delta, &self->target, &pos);
        fn_8004BDB4(&dir, &delta);
        fn_80072780(&dir, &dir);
        {
            float target = lbl_80559480 * Atan2FIdx__Q24nw4r4mathFff(dir.x, dir.z);
            if (fn_8008D1F8(&angle, fn_8004E634(actor), target, lbl_805594C4, lbl_80559708))
                self->state++;
        }
        fn_8004E590(actor, angle);
        break;
    case 2:
        obj = fn_800B4654(fn_800AEE70(), 0);
        if (obj)
            fn_8011FB9C(obj, 120);
        (*actor)[14](actor, lbl_8046361D + 0x5b1, 0);
        self->state++;
        break;
    case 3:
        model = fn_80050844(actor, 0);
        (*model)[8](model, matrix, lbl_8046361D + 0x5ba);
        fn_80090B8C(matrix, &pos, &rot, &point);
        (*actor)[14](actor, lbl_8046361D + 0x5b1, 0);
        if (((float (*)(Actor))(*actor)[18])(actor) >= lbl_8055970C &&
            ((float (*)(Actor))(*actor)[18])(actor) < lbl_80559710) {
            fn_802B6570(lbl_8046361D + 0x5c0);
            copy1 = pos;
            fn_80157ADC(&out1, fn_801571A4(), lbl_8046361D + 0x5ca, &copy1, 0);
            copy2 = pos;
            fn_80157ADC(&out2, fn_801571A4(), lbl_8046361D + 0x5db, &copy2, 0);
            copy3 = pos;
            fn_80157ADC(&out3, fn_801571A4(), lbl_8046361D + 0x5ec, &copy3, 0);
        }
        if ((*actor)[15](actor)) {
            copy4 = pos;
            fn_80157ADC(&out4, fn_801571A4(), lbl_8046361D + 0x5fd, &copy4, 0);
            (*actor)[14](actor, lbl_8046361D + 0x605, 0);
            self->state++;
        }
        break;
    case 4:
        (*actor)[14](actor, lbl_8046361D + 0x605, 0);
        if ((*actor)[15](actor)) {
            fn_802B6570(lbl_8046361D + 0x610);
            (*actor)[51](actor, (*actor)[54](actor));
            self->state++;
        }
        break;
    case 5:
        (*actor)[14](actor, lbl_8046361D + 0x61a, 0);
        if ((*actor)[15](actor))
            self->state = 50;
        break;
    case 20:
        if ((*actor)[15](actor)) {
            (*actor)[14](actor, lbl_8046361D + 0x158, 1);
            return 1;
        }
        break;
    case 50:
        (*actor)[14](actor, lbl_8046361D + 0x158, 1);
        fn_8004E590(actor, lbl_80559714 + rot.y);
    case 51:
        fn_800ECBBC(fn_800B449C(fn_800AEE70(), 1), 1);
        return 1;
    }
    return 2;
}
