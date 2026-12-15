// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

struct Quad { float v[8]; };
struct Obj { char pad[1]; };
extern void *fn_80122A28(void *self, int type, int a);
extern void fn_80166494(void *q);
extern void *fn_800EC870(char *obj, unsigned int idx);
extern float fn_8016F998(void *v);
extern int fn_800AEE70(void);
extern void *fn_800B3E78(int, int);
extern unsigned short fn_80230F94(char *);
extern unsigned short fn_8034616C(char *);
extern int fn_8026B3BC(void *q, void *r);
extern int fn_801703C8(char *self, int v);
void fn_8026B19C(char *self)
{
    struct Quad q;
    struct Quad r;
    char *o;
    char *p;
    int i;
    int found;

    found = 0;
    o = fn_80122A28(self, 2, 2);
    if (o != 0)
        o -= 0xc;
    if (o == 0) {
        fn_801703C8(self, 0);
        return;
    }
    p = o;
    fn_80166494(&q.v[0]);
    fn_80166494(&q.v[2]);
    fn_80166494(&q.v[4]);
    fn_80166494(&q.v[6]);
    fn_80166494(&r.v[0]);
    fn_80166494(&r.v[2]);
    fn_80166494(&r.v[4]);
    fn_80166494(&r.v[6]);
    p = (char *)fn_800EC870(p + 0xc, 0);
    found = 0;
    if (p != 0) {
        q.v[0] = fn_8016F998(p);
        q.v[1] = fn_8016F998(p + 8);
        q.v[2] = fn_8016F998(p + 0x10);
        q.v[3] = fn_8016F998(p + 0x18);
        q.v[4] = fn_8016F998(p + 0x20);
        q.v[5] = fn_8016F998(p + 0x28);
        q.v[6] = fn_8016F998(p + 0x30);
        q.v[7] = fn_8016F998(p + 0x38);
    }

    for (i = 0; i < 0x40; i++) {
        o = (char *)fn_800B3E78(fn_800AEE70(), i);
        if (o != 0 && o != p) {
            if (((*(int (**)(char *))(*(char **)o + 0x34)))(o) != 0) {
                if ((unsigned short)(fn_80230F94(o + 0x360) + 1 - 0x1de4) > 3)
                    continue;
                if (fn_8034616C(o + 0x370) != 0xa)
                    continue;
                p = (char *)fn_800EC870(o + 0xc, 0);
                if (p == 0)
                    continue;
                r.v[0] = fn_8016F998(p);
                r.v[1] = fn_8016F998(p + 8);
                r.v[2] = fn_8016F998(p + 0x10);
                r.v[3] = fn_8016F998(p + 0x18);
                r.v[4] = fn_8016F998(p + 0x20);
                r.v[5] = fn_8016F998(p + 0x28);
                r.v[6] = fn_8016F998(p + 0x30);
                r.v[7] = fn_8016F998(p + 0x38);
                if (fn_8026B3BC(&q, &r) != 0) {
                    found = 1;
                    break;
                }
            }
        }
    }
    fn_801703C8(self, found);
}
