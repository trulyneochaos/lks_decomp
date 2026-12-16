// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float v[3]; } V3;
typedef V3 Vec3;
typedef struct { char pad[0x2c]; float v[3]; char p2[0x8f]; unsigned char b0; } FlagObj;
typedef struct { int x, y; } Pair;
typedef struct {
    int a;
    int b;
    int c;
    Pair pairs[0x1a];
    int pad[4];
    FlagObj *tail;
} Obj;
typedef struct {
    int pad[0xd];
    int unk34;  /* 0x34 */
    FlagObj *p38; /* 0x38 */
    FlagObj *p3c; /* 0x3c */
    FlagObj *p40; /* 0x40 */
    FlagObj *p44; /* 0x44 */
    FlagObj *p48; /* 0x48 */
    Vec3 *slots[3]; /* 0x4c..0x57 */
    int fill;
    int pad2[1];
    int cntA;   /* 0x60 */
    int cntB;   /* 0x64 */
    int cntC;   /* 0x68 */
    int cntD;   /* 0x6c */
    int cntE;   /* 0x70 */
} Self;


extern char *fn_80169180(void);
extern void fn_802E2CF4(void *);
extern float lbl_8055AD98;
void fn_8016BA20(Self *self, char *arg)
{
    int i;
    int j;
    Vec3 *p;
    Vec3 *slots[3];

    for (i = 0; i < 5; i++)
        (&self->cntA)[i] = *(int *)(arg + i * 4);
    for (i = 0; i < 0x19; i++) {
        *(int *)((char *)self + 0x74 + i * 8) = *(int *)(arg + 0x14 + i * 8);
        *(int *)((char *)self + 0x78 + i * 8) = *(int *)(arg + 0x18 + i * 8);
    }
    *(int *)((char *)self + 0x13c) = *(int *)(arg + 0xdc);
    if (*(int *)((char *)self + 0xc) != 0) {
        if (*(int *)((char *)self + 0x13c) != *(int *)((char *)self + 0x140) && *(unsigned char *)((char *)self + 0x178) != 0) {
            *(unsigned char *)((char *)self + 0x178) = 0;
            *(int *)((char *)self + 0x144) = 0x3c;
            fn_802E2CF4(fn_80169180() + 0x6a24);
        }
        *(int *)((char *)self + 0x140) = *(int *)((char *)self + 0x13c);
        slots[0] = self->slots[0];
        slots[1] = self->slots[1];
        slots[2] = self->slots[2];
        j = 0;
        if (self->cntC > 0) {
            p = slots[j];
            j++;
            self->p40->v[0] = p->v[0];
            self->p40->v[1] = p->v[1];
            self->p40->v[2] = p->v[2];
            self->p40->b0 = 1;
        } else {
            self->p40->b0 = 0;
        }
        if (self->cntD > 0) {
            p = slots[j];
            j++;
            self->p44->v[0] = p->v[0];
            self->p44->v[1] = p->v[1];
            self->p44->v[2] = p->v[2];
            self->p44->b0 = 1;
        } else {
            self->p44->b0 = 0;
        }
        if (self->cntE > 0) {
            p = slots[j];
            self->p48->v[0] = p->v[0];
            self->p48->v[1] = p->v[1];
            self->p48->v[2] = p->v[2];
            self->p48->b0 = 1;
        } else {
            self->p48->b0 = 0;
        }
        if (self->cntA > 0) {
            self->p3c->b0 = 1;
        } else {
            self->p3c->b0 = 0;
            self->p40->b0 = 0;
            self->p44->b0 = 0;
            self->p48->b0 = 0;
        }
        if (*(int *)((char *)self + 0x150) != self->cntC) {
            *(int *)((char *)self + 0x154) = self->cntC - *(int *)((char *)self + 0x150);
            *(float *)((char *)self + 0x158) = lbl_8055AD98;
            *(int *)((char *)self + 0x150) = self->cntC;
        }
        if (*(int *)((char *)self + 0x15c) != self->cntD) {
            *(int *)((char *)self + 0x160) = self->cntD - *(int *)((char *)self + 0x15c);
            *(float *)((char *)self + 0x164) = lbl_8055AD98;
            *(int *)((char *)self + 0x15c) = self->cntD;
        }
        if (*(int *)((char *)self + 0x168) != self->cntE) {
            *(int *)((char *)self + 0x16c) = self->cntE - *(int *)((char *)self + 0x168);
            *(float *)((char *)self + 0x170) = lbl_8055AD98;
            *(int *)((char *)self + 0x168) = self->cntE;
        }
    }
}
