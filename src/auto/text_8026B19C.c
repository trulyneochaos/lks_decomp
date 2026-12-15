// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

struct Quad { float v[8]; };

struct Quad;
struct Obj;
extern int fn_80122A28(char *self, int a, int type);
extern void fn_80166494(struct Quad *q);
extern struct Quad *fn_800EC870(char *obj, unsigned int idx);
extern float fn_8016F998(void *v);
extern int fn_800AEE70(void);
extern struct Obj *fn_800B3E78(int, int);
extern unsigned short fn_80230F94(char *);
extern short fn_8034616C(char *);
extern int fn_8026B3BC(struct Quad *q, struct Quad *r);
extern void fn_801703C8(char *self, int v);
void fn_8026B19C(char *self)
{
    struct Quad q;
    struct Quad r;
    struct Quad *p;
    struct Obj *o;
    int i;
    int found = 0;

    o = (struct Obj *)fn_80122A28(self, 2, 2);
    p = (struct Quad *)((char *)o - 0xc);
    if (p == 0) {
        fn_801703C8(self, 0);
        return;
    }
    fn_80166494(&q);
    fn_80166494(&q);
    fn_80166494(&q);
    fn_80166494(&q);
    fn_80166494(&r);
    fn_80166494(&r);
    fn_80166494(&r);
    fn_80166494(&r);

    p = fn_800EC870((char *)p + 0xc, 0);
    if (p != 0) {
        q.v[0] = fn_8016F998(p);
        q.v[1] = fn_8016F998((char *)p + 8);
        q.v[2] = fn_8016F998((char *)p + 0x10);
        q.v[3] = fn_8016F998((char *)p + 0x18);
        q.v[4] = fn_8016F998((char *)p + 0x20);
        q.v[5] = fn_8016F998((char *)p + 0x28);
        q.v[6] = fn_8016F998((char *)p + 0x30);
        q.v[7] = fn_8016F998((char *)p + 0x38);
    }

    for (i = 0; i < 0x40; i++) {
        o = fn_800B3E78(fn_800AEE70(), i);
        if (o != 0 && o != (struct Obj *)p) {
            if (((int (*)(struct Obj *))(*(char **)o + 0x34))(o) != 0) {
                if (!(fn_80230F94((char *)o + 0x360) - 0x1dd8 < 4))
                    continue;
                if (fn_8034616C((char *)o + 0x370) != 0xa)
                    continue;
                p = fn_800EC870((char *)o + 0xc, 0);
                if (p == 0)
                    continue;
                r.v[0] = fn_8016F998(p);
                r.v[1] = fn_8016F998((char *)p + 8);
                r.v[2] = fn_8016F998((char *)p + 0x10);
                r.v[3] = fn_8016F998((char *)p + 0x18);
                r.v[4] = fn_8016F998((char *)p + 0x20);
                r.v[5] = fn_8016F998((char *)p + 0x28);
                r.v[6] = fn_8016F998((char *)p + 0x30);
                r.v[7] = fn_8016F998((char *)p + 0x38);
                if (fn_8026B3BC(&q, &r) != 0) {
                    found = 1;
                    break;
                }
            }
        }
    }
    fn_801703C8(self, found);
}
