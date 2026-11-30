// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    void *p;
    float f4;
    float f8;
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
    unsigned int e;
    unsigned int f;
} Unk801BBDE0;

typedef struct {
    unsigned char pad1c[0x1c];
    void *unk1c;
    unsigned char pad20[0x1c0];
    float f1e0;
    float f1e4;
    unsigned int u1e8;
    unsigned int u1ec;
    unsigned char pad1f0[0x1c];
} Sub801BBDE0;

typedef struct {
    unsigned char unk0;
    unsigned char pad[3];
    Sub801BBDE0 subs[2];
    unsigned char pad41c[0x1c];
    unsigned char unk438;
} Parent801BBDE0;

extern void fn_801BAC34(void *);

void fn_801BBDE0(Parent801BBDE0 *self, unsigned int a, unsigned int b, unsigned int c, unsigned int d)
{
    if (self->unk438 == 0) {
        Sub801BBDE0 *sub = &self->subs[self->unk0];
        if (sub != 0) {
            Unk801BBDE0 s;
            s.c = a;
            s.d = b;
            s.e = c;
            s.f = d;
            s.p = &sub->unk1c;
            s.f4 = sub->f1e0;
            s.f8 = sub->f1e4;
            s.a = sub->u1e8;
            s.b = sub->u1ec;
            fn_801BAC34(&s);
        }
    }
}
