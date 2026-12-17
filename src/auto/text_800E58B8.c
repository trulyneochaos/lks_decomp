// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec;
typedef struct { char *data; char pad[12]; float y; char tail[4]; } Hit;
typedef struct { Vec pos; Hit hit; } HitQuery;
typedef struct { unsigned short count; int items[196][2]; } List;
extern char lbl_80464BDC[], lbl_804D8578[];
extern void *lbl_80557568;
extern unsigned short lbl_805576F8;
extern int (*lbl_8049B9F0[])(char **);
extern Vec *fn_8004CCE0(Vec *, float, float, float);
extern void fn_8004FDF0(void *, Vec *, float, float);
extern void fn_8020C414(void *, Vec *, float, float);
extern int fn_8008D5D0(Vec *, Vec *, Vec *, Vec *, float, float);
extern void fn_800A065C(List *, void *, int, float);
extern int fn_80090660();
extern void *fn_80059E54();
extern void *fn_8015FEE0();
extern int fn_80160930();
extern int fn_8016163C();
extern int fn_802B6570();
extern void *fn_80056288();
extern void *fn_800651A8();
extern int fn_801B6E5C();
extern void *fn_80067E44();
extern void *fn_8005FE94();
extern int fn_80181F60();
extern int fn_8020C3EC();
extern float lbl_80559E5C;
extern float lbl_80559E48;
extern float lbl_805556BC;
extern float lbl_80559E78;
extern float fn_8007235C();
extern float lbl_80559E1C;
extern float lbl_80559E64;
extern int fn_800E3BD0();
extern int fn_80079CF8();
extern int fn_800683D8();
extern int fn_8014D6A0();
extern int fn_80068394();
extern int fn_800674C0();
extern void *fn_8017FA20();
extern int fn_80180648();
extern int fn_800604D0();
extern int fn_8016CBD0();
extern int fn_80105020();
extern int fn_800BCAC0();
extern int fn_800BC274();
extern int fn_800BAEFC();
extern void *fn_800AEE70();
extern int fn_800B48F0();
extern int fn_800B7C60();
extern void *fn_8019BAA0();
extern int fn_8019DCC0();
extern int fn_8017FE34();
extern void *fn_800E4770();
extern int fn_8009FE70();
extern void *fn_8009FEA4();
extern int fn_800B4290();
extern int fn_800A00DC();
extern int fn_80050034();
extern float lbl_80559E90;
extern int fn_802322A0();
extern int fn_8009FE58();
extern int dtor_800566D4();
extern int __construct_array();
extern float lbl_80559E2C;
extern void *fn_8009FF6C();
extern int fn_80116AF4();
extern int fn_801169CC();
extern int fn_802C4ED4();
extern int __destroy_arr();
extern int fn_800E4870();
extern int fn_80160164();
extern int fn_801B4544();
extern int fn_801B6270();

#pragma opt_strength_reduction off
void fn_800E58B8(char *arg)
{
    unsigned int active = 1;
    unsigned short count;
    void *mgr;
    char *obj;
    int mode;
    unsigned int state;
    void *map;
    char *const self = arg;
    void *owner;
    void *found;
    unsigned int i;
    char *ctx[2];
    if (fn_80090660(self + 0x1614, 1))
        active = 0;
    owner = fn_80059E54(self);
    count = *(unsigned short *)(self + 0x16c0);
    mgr = fn_8015FEE0();
    state = fn_80160930(mgr);
    fn_8016163C(mgr);
    if (state != fn_80160930(mgr))
        fn_802B6570(lbl_80464BDC + 0x9f);
    obj = fn_80056288(lbl_80557568);
    if (active) {
        float height;
        Hit hit;
        Vec pos, dir, a, b, c, copy;
        (*(void (***)(void *, Vec *))obj)[6](obj, &pos);
        (*(void (***)(void *, Vec *))obj)[8](obj, &dir);
        mode = -1;
        map = fn_800651A8();
        hit.data = 0;
        copy = pos;
        fn_801B6E5C();
        found = fn_80067E44(map, &copy, &hit);
        if (fn_80181F60((char *)fn_8005FE94(0) + 0x32030, 6) == 1u)
            found = 0;
        else if (!fn_8020C3EC(&hit))
            found = 0;
        if (found) {
            fn_8004FDF0(obj, &a, lbl_80559E5C, lbl_80559E48);
            fn_8020C414(&hit, &b, lbl_80559E5C, lbl_805556BC);
            height = lbl_80559E78 + hit.y;
            c.x = lbl_80559E5C;
            c.y = height;
            c.z = lbl_80559E5C;
            c.y = fn_8007235C(c.y);
            if (!fn_8008D5D0(&b, &c, &pos, &dir, lbl_80559E1C, lbl_80559E64))
                found = 0;
        }
        if (found) {
            Vec p = pos;
            fn_800E3BD0(owner, &p);
            if (fn_80079CF8(lbl_804D8578, 0, 4)) {
                if (fn_800683D8(map)) {
                    short id;
                    mode = 2;
                    id = fn_8014D6A0(*(void **)(obj + 16));
                    fn_800674C0(map, fn_80068394(map), *(short *)(hit.data + 12), 1, 1);
                    fn_80180648(fn_8017FA20(), id, *(short *)(hit.data + 20));
                    fn_8016CBD0(fn_800604D0(fn_8005FE94(0)));
                } else {
                    short id, index;
                    mode = 1;
                    id = fn_80105020(found);
                    index = *(short *)(hit.data + 12);
                    fn_80180648(fn_8017FA20(), id, index);
                    fn_800674C0(map, id, index, 1, 1);
                    fn_800BAEFC(fn_800BC274(fn_800BCAC0()));
                    if (fn_800B48F0(fn_800AEE70()))
                        fn_800B7C60(fn_800AEE70(), 0, -2);
                    fn_8016CBD0(fn_800604D0(fn_8005FE94(0)));
                }
            }
        }
        if (mode > 0 && fn_8017FA20()) {
            if (fn_8019BAA0())
                fn_8019DCC0(fn_8019BAA0());
            fn_8017FE34(fn_8017FA20(), mode);
            return;
        }
    }
    if (active != 1)
        return;
    if (!fn_80160930(mgr)) {
        if (count) {
            for (i = 0; i < count; i++) {
                void *item = fn_800E4770(self + 0x16c0, (unsigned short)i);
                Vec p, tmp;
                if (fn_8009FE70(item) == 1u) {
                    char *link = fn_8009FEA4(item);
                    if (link && fn_800B4290(fn_800AEE70(), **(int **)(link + 0x3bc)))
                        continue;
                }
                fn_800A00DC(&tmp, item);
                p = tmp;
                fn_80050034(obj, &p);
                break;
            }
        } else {
            Vec p, tmp;
            p = *fn_8004CCE0(&tmp, lbl_80559E90, lbl_80559E5C, lbl_80559E90);
            fn_80050034(obj, &p);
        }
    }
    state = fn_802322A0();
    if (++lbl_805576F8 > 2 && state) {
        List list;
        lbl_805576F8 = 0;
        list.count = 0;
        __construct_array(list.items, fn_8009FE58, dtor_800566D4, 8, 196);
        fn_800A065C(&list, obj, 64, lbl_80559E2C);
        state = list.count;
        if (state) {
            int result = 0;
            unsigned short j;
            fn_8005FE94(0);
            for (j = 0; j < state; j++) {
                void *item = fn_800E4770(&list, j);
                if (item) {
                    void *target = fn_8009FF6C(item);
                    if (target && !fn_80116AF4(target))
                        result = fn_801169CC(target);
                }
            }
            if (result)
                fn_802C4ED4(0, 0);
        }
        __destroy_arr(list.items, dtor_800566D4, 8, 196);
    }
    fn_800E4870(self);
    ctx[0] = self;
    for (i = 0; i < 7; i++) {
        int result = lbl_8049B9F0[i](ctx);
        if (!result)
            continue;
        if (result == 2)
            break;
        if (result == 3) {
            fn_801B6270(fn_801B4544(fn_80160164(fn_8015FEE0())));
            break;
        }
        if (result == 4)
            break;
    }
}
