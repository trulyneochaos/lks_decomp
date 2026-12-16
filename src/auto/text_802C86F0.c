// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    float x;
    float y;
    float z;
    u8 unk0C[0x28];
    u16 unk34;
    u16 unk36;
    u16 unk38;
    u8 unk3A;
    u8 unk3B;
    u8 unk3C;
    u8 unk3D;
    u8 unk3E;
    u8 unk3F;
    u8 unk40;
    u8 unk41;
    u8 unk42;
    u8 unk43;
    u8 unk44;
    u8 unk45[0xb];
} Sub802C86F0;

typedef struct {
    int unk0;
    Sub802C86F0 *unk4;
} Slot802C86F0;

typedef struct {
    int unk0;
    int unk4;
    u8 unk8;
    u8 unk9;
} Time802C86F0;

extern int fn_80158654(void);
extern int fn_8015DFD0(char *);
extern int fn_802E57FC(Slot802C86F0 *);
extern char *fn_802E5818(Slot802C86F0 *, int);
extern void fn_801B6EC4(void *, int);
extern void *fn_8005631C(void *, int);
extern int fn_80099334(void);
extern void fn_80099774(int, u8 *, u8 *);
extern void __construct_array(void *, void *, void *, int, int);
extern int fn_802E583C(float, Sub802C86F0 *, void *);
extern float PSVECMag(void *);
extern void fn_802C8AEC(void *, int, int, float);
extern void __destroy_arr(void *, void *, int, int);
extern void dtor_802C8AAC(void *, int);
extern void fn_802C8A9C(void **);
extern int lbl_80557B9C;
extern int lbl_80557568;
extern float lbl_8055DA84;
extern float lbl_8055DA98;
extern float lbl_8055DA9C;
extern double lbl_8055DAA0;

static inline float u32_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v;
    return (float)(c.d - lbl_8055DAA0);
}

static inline float s32_to_float(int v)
{
    union {
        int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)(c.d - lbl_8055DAA0);
}

#pragma use_lmw_stmw on
void fn_802C86F0(char *self)
{
    int i, j;
    int n, cnt;
    int sec, secInt;
    int valid;
    float f31, f30, f29, f29b;
    float ang;
    float diff[3];
    float pos[3];
    float rec[7];
    Sub802C86F0 *s;
    u8 t8, t9;
    int count;
    char *slot, *p;

    if (*(int *)(self + 0x39088) == 0) {
        fn_80158654();
        n = fn_8015DFD0(self);
        count = fn_802E57FC((Slot802C86F0 *)n);
        *(int *)(self + 0x39088) = count;
        p = self + 0x90;
        slot = self;
        for (i = 0; i < (unsigned int)count; i++) {
            *(int *)(slot + 0x88) = 0;
            *(int *)(slot + 0x8c) = (int)fn_802E5818((Slot802C86F0 *)n, i);
            fn_801B6EC4(p, 1);
            slot += 0xa4;
            p += 0xa4;
        }
    }
    {
        void *o = fn_8005631C(&lbl_80557568, 1);
        (*(void (**)(void *, float *))(*(int *)o + 0x18))(o, diff);
    }
    fn_80158654();
    n = fn_8015DFD0(self);
    fn_80099334();
    fn_80099774(n, &t8, &t9);
    sec = lbl_80557B9C + 1;
    ang = u32_to_float((unsigned int)(sec / 60) * 60) / lbl_8055DA98;
    f31 = u32_to_float(t8) - (float)(sec / 60) + ang;
    lbl_80557B9C = sec - (sec % 60);
    __construct_array(rec, (void *)fn_802C8A9C, (void *)dtor_802C8AAC, 0x1c, 0x400);
    f30 = lbl_8055DA84;
    cnt = 0;
    for (i = 0; i < *(int *)(self + 0x39088); i++) {
        s = *(Sub802C86F0 **)(self + 0x8c + i * 0xa4);
        valid = 0;
        f29 = lbl_8055DA9C;
        pos[0] = s->x;
        pos[1] = s->y;
        pos[2] = s->z;
        if (s->unk44 == 0) {
            if (s->unk43 != 0) {
                if (fn_802E583C(f31, s, diff) != 0) {
                    valid = 1;
                    diff[0] = s->x - diff[0];
                    diff[1] = s->y - diff[1];
                    diff[2] = s->z - diff[2];
                    f29b = PSVECMag(diff);
                    if (f29b < f29) {
                        f29 = f29b;
                        pos[0] = s->x;
                        pos[1] = s->y;
                        pos[2] = s->z;
                    }
                }
            }
        } else {
            if (s->unk43 != 0) {
                valid = fn_802E583C(f31, s, diff);
                if (valid != 0) {
                    if (s->unk3F != 0) {
                        pos[0] = s->x;
                        pos[1] = s->y;
                        pos[2] = s->z;
                        diff[0] = pos[0] - diff[0];
                        diff[1] = pos[1] - diff[1];
                        diff[2] = pos[2] - diff[2];
                        PSVECMag(diff);
                    }
                }
            }
        }
        rec[1] = valid;
        rec[2] = i;
        rec[3] = f30;
        rec[4] = pos[0];
        rec[5] = pos[1];
        rec[6] = pos[2];
        rec[0] = f29;
        j = cnt++;
    }
    for (i = 0; i < cnt; i++) {
        fn_802C8AEC(self, i, (int)*(int *)((char *)rec + i * 0x1c + 8), *(float *)((char *)rec + i * 0x1c + 0x10));
    }
    __destroy_arr(rec, (void *)dtor_802C8AAC, 0x1c, 0x400);
}
#pragma use_lmw_stmw reset
