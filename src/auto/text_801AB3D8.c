// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3f;
typedef struct {
    char pad[0x10];
    int done;
    char pad14[4];
    char menu[0x60];
    void *obj;
    int top, state, timer, count;
    struct {
        char pad[8];
        int value;
        unsigned char flag;
        char padD[3];
    } items[100];
    int total;
    char pad6D0[0x2e0];
    Vec3f pos, target;
} Menu801AB3D8;

extern char lbl_804D8578[], lbl_80470EAA[];
extern float lbl_8055B768, lbl_8055B788, lbl_8055B7A0;
extern double lbl_8055B798;
extern void *fn_80166CB8(void *, int);
extern void fn_80271B5C(void *, int, int, int, int, int, int);
extern int fn_80191284(void *);
extern int fn_80079CF8(void *, int, int);
extern void *fn_80169180(void);
extern void *fn_801AB3D0(void *);
extern void fn_802E2BFC(void *, float);
extern void fn_8019DF38(void);
extern void fn_8019DFA8(void);
extern void fn_80272558(void *, int, int);
extern void fn_8019DFB8(void);
extern int fn_8029EF30(void *, int);
extern void fn_8019E00C(void);
extern void *fn_8005FE94(int);
extern void *fn_80191278(void *);
extern void fn_8016CDE0(void *, int);
extern Vec3f fn_8009897C(Vec3f *, Vec3f *);
extern Vec3f fn_80192AC0(Vec3f *, float);
extern void fn_80192B14(Vec3f *, Vec3f *);
extern void fn_8004CCE0(Vec3f *, float, float, float);
extern void fn_80164F58(void *, Vec3f, char *);
#pragma optimization_level 4
#pragma optimize_for_size on
extern float lbl_8055B788, lbl_8055B7A0;
void fn_801AB3D8(Menu801AB3D8 *self)
{
    void *obj = fn_80166CB8(self->obj, 17);
    Vec3f step, pos, delta;

    int index;

    switch (self->state) {
    case 1:
        if (self->count > 6)
            fn_80271B5C(self->menu, 0, self->count - 5, 0, 0, 1, 1);
        index = fn_80191284(self->menu);
        self->target.y = 31.0f * index;
        self->top = index;
        if (fn_80079CF8(lbl_804D8578, 0, 4) || fn_80079CF8(lbl_804D8578, 0, 5)) {
            self->done = 1;
            fn_802E2BFC(fn_801AB3D0(fn_80169180()), lbl_8055B788);
            fn_8019DF38();
        }
        break;
    case 0:
        if (fn_80079CF8(lbl_804D8578, 0, 4))
            self->timer = 20;
        if (fn_80079CF8(lbl_804D8578, 0, 5))
            self->timer = 20;
        self->timer++;
        if ((fn_80191284(self->menu) <= 0 || self->timer) && self->timer % 5 == 0)
            fn_8019DFA8();
        if (self->timer >= 20) {
            self->timer = 0;
            if (!self->items[fn_80191284(self->menu)].flag)
                self->total += self->items[fn_80191284(self->menu)].value;
            if (fn_80191284(self->menu) < self->count)
                fn_80272558(self->menu, fn_80191284(self->menu) + 1, 0);
            if (fn_80191284(self->menu) > lbl_8055B798 + self->top && self->count - 6 > self->top) {
                self->target.y += 31.0f;
                self->top++;
            }
            if (self->count == fn_80191284(self->menu)) {
                self->state = 1;
                fn_8019DFB8();
                if (!fn_8029EF30(self, 1))
                    fn_8019E00C();
                fn_80272558(self->menu, self->top, 0);
                fn_8016CDE0(fn_80191278(fn_8005FE94(0)), self->total);
            } else {
                fn_8019DFB8();
            }
        }
        break;
    }
    delta = fn_8009897C(&self->target, &self->pos);
    step = fn_80192AC0(&delta, lbl_8055B7A0);
    fn_80192B14(&self->pos, &step);
    fn_8004CCE0(&pos, self->pos.x, (unsigned int)self->pos.y % 62, self->pos.z);
    fn_80164F58(obj, pos, lbl_80470EAA + 11);
}
