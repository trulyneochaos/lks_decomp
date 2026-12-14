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
    Vec unk_30;   /* 0x30 */
    Vec e;        /* 0x3c */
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
void fn_800FC6B8(Vec *dst, Vec *src);

int fn_800FC55C(int self, int a, int b, Struct *p)
{
    int id = *(int *)(self + 0x2d4);
    float x, y, z;

    if (id == -1) {
        return 0;
    }
    if (fn_800A3234(id, a, b, &p->a, &p->b, &p->g)) {
        x = p->a.x;
        y = p->a.y;
        z = p->a.z;
        p->c.x = p->b.x;
        p->c.y = p->b.y;
        p->c.z = p->b.z;
        p->e.x = p->b.x;
        p->e.y = p->b.y;
        p->e.z = p->b.z;
        p->flag = 1;
        p->j.x = x;
        p->j.y = y;
        p->j.z = z;
        p->i.x = x;
        p->i.y = y;
        p->i.z = z;
        p->d.x = x;
        p->d.y = y;
        p->d.z = z;
        return 1;
    }
    return 0;
}
