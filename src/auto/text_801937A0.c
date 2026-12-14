// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void dtor_802CCFAC(void *, short);
extern void dtor_80457C74(void *, short);
extern void dtor_8029EDD0(void *, short);
extern void __dl__FPv(void *);
void *dtor_801937A0(char *self, short flag)
{
    volatile short f = flag;
    if (self != 0) {
        void *volatile v0;
        void *volatile v1;
        void *volatile v2;
        void *volatile v3;
        void *volatile v4;
        void *volatile v5;
        void *volatile v6;
        v0 = self + 0xc10;
        dtor_802CCFAC(self + 0x138, -1);
        v1 = self + 0x120;
        v2 = self + 0x104;
        v3 = self + 0x100;
        dtor_80457C74(self + 0x94, 0);
        v4 = self + 0x94;
        v5 = self + 0x90;
        if (self != 0) {
            v6 = self + 0x80;
            dtor_8029EDD0(self, 0);
        }
        if (f > 0) {
            __dl__FPv(self);
        }
        (void)v0; (void)v1; (void)v2; (void)v3; (void)v4; (void)v5; (void)v6;
    }
    return self;
}
