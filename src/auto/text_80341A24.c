// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[4];
    void *field04;
    char pad1[0x11f0];
    unsigned char state11F8;
    unsigned char state11F9;
} Obj80341A24;

extern int fn_80166CB8(void *, int);
extern void fn_80164BD8(void *, int, int);
extern void fn_80164F58(void *, void *, const char *);
extern void fn_80164D88(void *, int, const char *, int, float);
extern int fn_80164EB8(void *, int);
extern void *fn_8004CCE0(void *, float, float, float);
extern char lbl_8048EF34[];
extern char lbl_80556DD0[];
extern float lbl_8055E780;
extern float lbl_8055E784;
#pragma use_lmw_stmw on

void fn_80341A24(Obj80341A24 *self)
{
    void *anim;
    float v[3];

    if (self->field04 == 0)
        return;
    anim = (void *)fn_80166CB8(self->field04, 0x7a);
    if (anim == 0)
        return;
    switch (self->state11F8) {
    case 0:
        break;
    case 1:
        fn_80164BD8(anim, 1, (int)(lbl_8048EF34 + 0));
        fn_8004CCE0(v, 0.0f, 0.0f, 0.0f);
        fn_80164F58(anim, v, lbl_8048EF34 + 0xc);
        fn_80164BD8(anim, 1, (int)(lbl_8048EF34 + 0x11));
        self->state11F8 = 2;
        fn_80164D88(anim, 0, lbl_80556DD0, 1, 1.0f);
        break;
    case 2:
        if (fn_80164EB8(anim, 0) != 0) {
            self->state11F8 = 3;
            fn_80164D88(anim, 2, lbl_80556DD0, 0, 1.0f);
        }
        break;
    case 3:
        if (fn_80164EB8(anim, 1) != 0) {
            self->state11F8 = 0;
            self->state11F9 = 0;
        }
        break;
    }
}
