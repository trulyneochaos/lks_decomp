// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma cplusplus on
struct Vec2647 { float x, y, z; };
struct VecWords2647 { unsigned int data[3]; };
struct Actor2647 {
    virtual void slot0();
    virtual void slot1();
    virtual void slot2();
    virtual void slot3();
    virtual void slot4();
    virtual void slot5();
    virtual void slot6();
    virtual void slot7();
    virtual void slot8();
    virtual void slot9();
    virtual void slot10();
    virtual void slot11();
    virtual void slot12();
    virtual void slot13();
    virtual void slot14();
    virtual void slot15();
    virtual void slot16();
    virtual void slot17();
    virtual void slot18();
    virtual void slot19();
    virtual void slot20();
    virtual void slot21();
    virtual void slot22();
    virtual void slot23();
    virtual void slot24();
    virtual void slot25();
    virtual void slot26();
    virtual void slot27();
    virtual void slot28();
    virtual void slot29();
    virtual void slot30();
    virtual void slot31();
    virtual void slot32();
    virtual void slot33();
    virtual void slot34();
    virtual void slot35();
    virtual void slot36();
    virtual void slot37();
    virtual void slot38();
    virtual void slot39();
    virtual void slot40();
    virtual void slot41();
    virtual void slot42();
    virtual void slot43();
    virtual void slot44();
    virtual void slot45();
    virtual void slot46();
    virtual void slot47();
    virtual void slot48();
    virtual void slot49();
    virtual void slot50();
    virtual void slot51();
    virtual void slot52();
    virtual void slot53();
    virtual void slot54();
    virtual void slot55();
    virtual void slot56();
    virtual void slot57();
    virtual void slot58();
    virtual void slot59();
    virtual void slot60();
    virtual void slot61();
    virtual void slot62();
    virtual void slot63();
    virtual void slot64();
    virtual void slot65();
    virtual void slot66();
    virtual void slot67();
    virtual void slot68();
    virtual void slot69();
    virtual void slot70();
    virtual void slot71();
    virtual void slot72();
    virtual void slot73();
    virtual void slot74();
    virtual void slot75();
    virtual void slot76();
    virtual void slot77();
    virtual void slot78();
    virtual void slot79();
    virtual void slot80();
    virtual void slot81();
    virtual void slot82();
    virtual void slot83();
    virtual void slot84();
    virtual void slot85();
    virtual void slot86();
    virtual void slot87();
    virtual void slot88();
    virtual void slot89();
    virtual void slot90();
    virtual void slot91();
    virtual void slot92();
    virtual void slot93();
    virtual void slot94();
    virtual void slot95();
    virtual void slot96();
    virtual void slot97();
    virtual void slot98();
    virtual void slot99();
    virtual void slot100();
    virtual void slot101();
    virtual void slot102();
    virtual void slot103();
    virtual void slot104();
    virtual void slot105();
    virtual void slot106();
    virtual void slot107();
    virtual void slot108();
    virtual void slot109();
    virtual void slot110();
    virtual void slot111();
    virtual void slot112();
    virtual void slot113();
    virtual void slot114();
    virtual void slot115();
    virtual void slot116();
    virtual void slot117();
    virtual void slot118();
    virtual void slot119();
    virtual void slot120();
    virtual void slot121();
    virtual void slot122();
    virtual void slot123();
    virtual void slot124();
    virtual void slot125();
    virtual void slot126();
    virtual void slot127();
    virtual void slot128();
    virtual void slot129();
    virtual void slot130();
    virtual void slot131();
    virtual void slot132();
    virtual void slot133();
    virtual void slot134();
    virtual void slot135();
    virtual void slot136();
    virtual void slot137();
    virtual void slot138();
    virtual void slot139();
    virtual void slot140();
    virtual unsigned short getType();
    char pad04[0x14];
    int id;
    char pad1c[0x1f8];
    int parent;
    char pad218[0x3d4];
    int link;
    char pad5f0[0x54];
    Vec2647 pos;
    float scale, angle;
    unsigned short kind;
    char pad65a[14];
    int flags;
    char pad66c[20];
    unsigned short value;
};
extern "C" {
void fn_8012E2D8(void *);
void *fn_800AEE70();
Actor2647 *fn_800B3E78(void *, unsigned);
int fn_80231BAC(unsigned short);
unsigned short fn_8023146C(int *);
float fn_803440F4(Actor2647 *);
extern float lbl_8055CBAC, lbl_8055CB14;
void fn_8012E38C(void *, unsigned short, Vec2647 *, int, Vec2647 *, int, int, int, int, int, unsigned short, unsigned short, int, float, float, float, float, float, float);
void *fn_800ED600();
int fn_800F05BC(void *, void *);
Actor2647 *fn_800B3CE4(void *, int);
void fn_801151F0(Actor2647 *, unsigned short);
void fn_80343FE4(Vec2647 *, Actor2647 *);
}
static inline void getOrigin2647(Actor2647 *self, Vec2647 *out)
{
    fn_80343FE4(out, self);
}
static inline bool hasLink2647(Actor2647 *self)
{
    if (!self->link)
        return false;
    Actor2647 *found = 0;
    for (unsigned i = 0; i < 64; i++) {
        Actor2647 *other = fn_800B3E78(fn_800AEE70(), i);
        if (other && other->getType() == self->getType() && fn_80231BAC(other->kind)) {
            found = other;
            break;
        }
    }
    if (found)
        return fn_8023146C(&self->link) != (unsigned short)-1;
    return false;
}
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void *memcpy(void *, const void *, unsigned long);
extern "C" int fn_802647E8(Actor2647 *self, int type, Vec2647 *target, float value)
{
    if (type == 0xffff)
        return -1;
    double request[11];
    Vec2647 pos, delta, origin;
    fn_8012E2D8(request);
    Vec2647 *offset = &delta;
    offset->x = target->x - self->pos.x;
    offset->y = target->y - self->pos.y;
    offset->z = target->z - self->pos.z;
    float angle;
    if (self->parent != -1 && hasLink2647(self))
        angle = fn_803440F4(self);
    else
        angle = self->angle;
    int id = self->id;
    *(VecWords2647 *)&pos = *(VecWords2647 *)&self->pos;
    fn_8012E38C(request, self->getType(), &pos, type, offset, 3, 0, 0,
                self->flags, self->value, (unsigned short)-1, (unsigned short)-1, id,
                lbl_8055CB14, self->scale, value, angle, lbl_8055CBAC, lbl_8055CBAC);
    int result = fn_800F05BC(fn_800ED600(), request);
    Actor2647 *obj = fn_800B3CE4(fn_800AEE70(), result);
    if (obj) {
        fn_801151F0(obj, self->getType());
        if (hasLink2647(self))
            getOrigin2647(self, &origin);
        else
            *(VecWords2647 *)&origin = *(VecWords2647 *)&self->pos;
        obj->pos.x = origin.x;
        obj->pos.y = origin.y;
        obj->pos.z = origin.z;
        obj->scale = self->scale;
        obj->flags = self->flags;
    }
    return result;
}
