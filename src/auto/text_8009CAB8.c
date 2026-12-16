// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Fn8009CAB8Obj {
    unsigned char pad[0x1f00];
    unsigned char state;
    unsigned char timer;
    short time;
    unsigned char pad2[0x1c];
} Fn8009CAB8Obj;

typedef struct Fn8009CAB8Vtbl {
    char pad[0x18];
    void (*fn)(void *, float *);
} Fn8009CAB8Vtbl;

extern void *lbl_80557568;
extern const float lbl_80559160;
extern const float lbl_80555318;
extern const float lbl_8055917C;
extern char lbl_804D846C[];
extern unsigned char *fn_8005631C(void *, int);
extern void *fn_8004CCE0(float *, float, float, float);
extern void *fn_800AEE70(void);
extern unsigned char *fn_8005FE94(int);
extern void fn_800651A8(void);
extern int fn_800683D8(void);
extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern void fn_801B4544(void);
extern int fn_801B6330(void);
extern int fn_800B48F0(unsigned char *);
extern unsigned int fn_800B6394(int);
extern int fn_800B4220(char *);
extern int fn_800B9FA0(unsigned char *, float *, float);
extern void fn_8023E494(void);
extern int fn_80241A68(void);
extern int fn_80181F60(unsigned char *, int);
extern void fn_8016D730(void);
extern int fn_8016DFF8(void);
extern unsigned int fn_80072160(char *, float);

void fn_8009CAB8(Fn8009CAB8Obj *self)
{
    unsigned char *obj;
    float pos[3];
    unsigned char *mgr;
    unsigned char *ctx;
    float p[3];

    self->state = 1;
    obj = fn_8005631C(lbl_80557568, 1);
    fn_8004CCE0(pos, lbl_80559160, lbl_80559160, lbl_80559160);
    if (obj != 0) {
        fn_800651A8();
        (*(Fn8009CAB8Vtbl **)obj)->fn(obj, pos);
        ctx = fn_800AEE70();
        mgr = fn_8005FE94(0) + 0x32030;
        if (fn_800683D8() != 0) {
            self->state = 0;
        } else {
            fn_8017FA20();
            if (fn_801802D8() != 0) {
                self->state = 0;
            } else {
                fn_801B4544();
                if (fn_801B6330() != 0) {
                    self->state = 0;
                } else {
                    if (fn_800B48F0(ctx) != 0) {
                        if (fn_800B6394((int)ctx) == 0) {
                            self->state = 2;
                        }
                    } else if (fn_800B4220((char *)ctx) != 0) {
                        self->state = 2;
                    } else {
                        *(unsigned int *)&p[0] = *(unsigned int *)&pos[0];
                        *(unsigned int *)&p[1] = *(unsigned int *)&pos[1];
                        *(unsigned int *)&p[2] = *(unsigned int *)&pos[2];
                        if (fn_800B9FA0(ctx, p, lbl_80555318) != 0) {
                            self->state = 2;
                        } else {
                            fn_8023E494();
                            if (fn_80241A68() != 0) {
                                self->state = 2;
                            } else if (fn_80181F60(mgr, 9) != 0) {
                                self->state = 2;
                            } else if (fn_80181F60(mgr, 0x13) != 0) {
                                self->state = 2;
                            } else if (fn_80181F60(mgr, 0xb6) != 0) {
                                self->state = 2;
                            } else if (fn_80181F60(mgr, 0xa3c) != 0) {
                                self->state = 2;
                            } else {
                                fn_8016D730();
                                if (fn_8016DFF8() == 0)
                                    self->state = 2;
                            }
                        }
                    }
                }
            }
        }
    }
    self->timer = self->timer - 1;
    if (self->timer < 0)
        self->timer = 0;
    if (self->time > 0)
        self->time = self->time - 1;
    if (self->state != 1)
        self->timer = fn_80072160(lbl_804D846C, lbl_8055917C);
}
