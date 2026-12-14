// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Pair {
    unsigned short a;
    unsigned short b;
    unsigned char c;
} Pair;

typedef struct Msg18 {
    unsigned short x;
    unsigned short y;
    unsigned short f4;
    unsigned short f6;
    unsigned char f8;
} Msg18;

typedef struct Msg20 {
    unsigned short f14;
    unsigned short f16;
    unsigned char f18;
} Msg20;

typedef struct Obj {
    char pad0[4];
    int f4;
    unsigned short f8;
    short fA;
    short fC;
    char padE[2];
    char pad10[4];
    unsigned short f14;
    unsigned short f16;
    char pad18[0x10];
    char* f28;
    char* f2c;
} Obj;

extern int fn_80134E88();

extern void fn_8014A978();
extern void* fn_8014B214();
extern void* fn_801351E0();
extern void* fn_8013569C();
extern void* fn_80148A88();
extern unsigned char fn_8014D0B8();
extern int fn_80135CAC();

static void send_msg(Obj* self, int id, Pair* p, int extra)
{
    unsigned int m[6];

    m[0] = id;
    m[1] = 0;
    m[2] = 0;
    m[3] = 0;
    ((unsigned short*)m)[2] = self->f14;
    ((unsigned short*)m)[3] = self->f16;
    ((unsigned short*)m)[4] = p->a;
    ((unsigned short*)m)[5] = p->b;
    m[5] = extra;
}

void fn_80135AEC(Obj* self)
{
    void* r30;
    void* r29;
    unsigned char id;
    Pair p;
    Pair q;

    fn_8014A978(self);
    if (self->f8 != 0) {
        return;
    }
    r30 = fn_8014B214(self->fA);
    {
        char* o = *(char**)((char*)r30 + 0x28);
        void (**vt)(void*) = *(void (***)(void*))o;
        if ((short)((int (*)(void*))vt[9])(o) != 1) {
            return;
        }
    }
    r29 = fn_80148A88(r30);
    if (r29 == 0) {
        return;
    }
    id = fn_8014D0B8(r29);
    if (!fn_80135CAC(self, id)) {
        return;
    }
    if (self->f4 != 0 && self->f4 < 3) {
        Msg18* a = fn_801351E0(self->f28, r30, self->f2c);
        Pair* pp = 0;
        if (a != 0) {
            p.a = a->f4;
            p.b = a->f6;
            p.c = a->f8;
            pp = &p;
        }
        q.a = self->fA;
        send_msg(self, 0x12, pp, 0);
    } else {
        Msg20* b = fn_8013569C(self->f28, r30);
        Pair* pp = 0;
        if (b != 0) {
            p.a = b->f14;
            p.b = b->f16;
            p.c = b->f18;
            pp = &p;
        }
        q.a = self->fA;
        send_msg(self, 0x13, pp, 0);
    }
    self->f14 = 0;
}
