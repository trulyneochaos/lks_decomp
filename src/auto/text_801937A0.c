// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Self Self;

struct Self {
    unsigned char pad0[0x100];
    int f100;
    int f104;
    unsigned char pad108[0x18];
    int f120;
    int f124;
    int f128;
    int f12c;
    int f130;
    int f134;
    int f138;
};

extern void dtor_802CCFAC(void *, short);
extern void dtor_80457C74(void *, short);
extern void dtor_8029EDD0(void *, short);
extern void __dl__FPv(void *);
void *dtor_801937A0(char *self, short flag)
{
    volatile short f = flag;
    void *volatile v0;
    void *volatile v1;
    void *volatile v2;
    void *volatile v3;
    if (self) {
        if (self + 0x94) {
            v0 = self + 0xc10;
            dtor_802CCFAC(self + 0x138, -1);
            if (self + 0x94) {
                v1 = self + 0x120;
                v2 = self + 0x104;
                v3 = self + 0x100;
                dtor_80457C74(self + 0x94, 0);
                v1 = self + 0x94;
                v2 = self + 0x90;
                v3 = 0;
                if (self) {
                    v3 = self + 0x80;
                    dtor_8029EDD0(self, 0);
                }
            }
        }
        if (f > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
