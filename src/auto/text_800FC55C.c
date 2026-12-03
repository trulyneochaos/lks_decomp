// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef unsigned char u8;

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

typedef struct {
    Vec a;        /* 0x00 */
    Vec b;        /* 0x0c */
    Vec c;        /* 0x18 */
    Vec d;        /* 0x24 */
    Vec e;        /* 0x30 */
    Vec f;        /* 0x3c */
    u8  pad48[8]; /* 0x48 */
    u8  flag;     /* 0x50 */
    u8  pad51[3];
    u8  pad54[4];
    Vec g;        /* 0x58 */
    Vec h;        /* 0x60 */
    Vec i;        /* 0x6c */
    Vec j;        /* 0x78 */
} Struct;

int fn_800A3234();

int fn_800FC55C(int self, int a, int b, Struct *p)
{
    int id = *(int *)(self + 0x2d4);
    if (id == -1) {
        return 0;
    }
    if (!fn_800A3234(id, a, b, (int)p, (int)&p->b, (int)&p->g)) {
        return 0;
    }
    p->d = p->a;
    p->c = p->b;
    p->f = p->b;
    p->flag = 1;
    p->j = p->a;
    p->i = p->b;
    return 1;
}
