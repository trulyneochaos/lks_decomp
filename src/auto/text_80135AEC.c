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
    char padA[2];
    unsigned short fA;
    char padC[2];
    char padE[2];
    char pad10[4];
    unsigned short f14;
    unsigned short f16;
    char pad18[8];
    char* f1c;
    char* f28;
    char* f2c;
} Obj;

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
