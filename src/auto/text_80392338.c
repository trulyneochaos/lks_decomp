// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VRes { public: virtual void v0(); };
typedef struct { char pad0[0x10]; float f10; unsigned char b14; signed char b15; signed char b16; signed char b17; signed char b18; signed char b19; signed char b1a; signed char b1b; signed char b1c; signed char b1d; signed char b1e; signed char b1f; signed char b20; signed char b21; signed char b22; signed char b23; signed char b24; signed char b25; signed char b26; signed char b27; signed char b28; signed char b29; signed char b2a; signed char b2b; signed char b2c; signed char b2d; signed char b2e; signed char b2f; signed char b30; signed char b31; signed char b32; signed char b33; signed char b34; signed char b35; signed char b36; signed char b37; } Ent;
extern "C" void *fn_80166CB8(void *, int);
extern "C" void OSReport(const char *, ...);
extern "C" void fn_80392974(void *);
extern "C" char *strncpy(char *, const char *, int);
extern "C" void *fn_80165BB0(void *, char *);
extern "C" int fn_80392818(void *);
extern "C" int fn_80392C58(void *);
extern "C" int fn_801649F8(char *, int);
extern "C" int fn_80164810(char *, int);
extern "C" int fn_80164F58(char *, void *, const char *);
extern "C" char *sprintf(char *, const char *, ...);
extern "C" int fn_8033FFE8(unsigned char *, int);
extern "C" void *memset(void *, int, int);
extern "C" char lbl_80493C70[];
extern "C" const float lbl_80493BFC[];
extern "C" void *lbl_80557008;

extern "C" int fn_80392338(unsigned char *self)
{
    char buf[0x18];
    char name[0x20];
    VRes *snd;
    Ent *e;
    float v[3];
    float f;
    int i, j;
    unsigned char n;

    if (*(void **)(self + 4) != 0) {
        snd = (VRes *)fn_80166CB8(*(void **)(self + 4), 0x80);
        if (snd == 0) {
            *(char *)(self + 0x14) = 0;
            *(char *)(self + 0x15) = -1;
            *(char *)(self + 0x16) = 0;
            *(char *)(self + 0x17) = -1;
            *(char *)(self + 0x18) = 0;
            *(char *)(self + 0x19) = -1;
            *(char *)(self + 0x1a) = 0;
            *(char *)(self + 0x1b) = -1;
            *(char *)(self + 0x1c) = 0;
            *(char *)(self + 0x1d) = -1;
            *(char *)(self + 0x1e) = 0;
            *(char *)(self + 0x1f) = -1;
            *(char *)(self + 0x20) = 0;
            *(char *)(self + 0x21) = -1;
            *(char *)(self + 0x22) = 0;
            *(char *)(self + 0x23) = -1;
            *(char *)(self + 0x24) = 0;
            *(char *)(self + 0x25) = -1;
            *(char *)(self + 0x26) = 0;
            *(char *)(self + 0x27) = -1;
            *(char *)(self + 0x28) = 0;
            *(char *)(self + 0x29) = -1;
            *(char *)(self + 0x2a) = 0;
            *(char *)(self + 0x2b) = -1;
            *(char *)(self + 0x2c) = 0;
            *(char *)(self + 0x2d) = -1;
            *(char *)(self + 0x2e) = 0;
            *(char *)(self + 0x2f) = -1;
            *(char *)(self + 0x30) = 0;
            *(char *)(self + 0x31) = -1;
            *(char *)(self + 0x32) = 0;
            *(char *)(self + 0x33) = -1;
            *(char *)(self + 0x34) = 0;
            *(char *)(self + 0x35) = -1;
            *(char *)(self + 0x36) = 0;
            *(char *)(self + 0x37) = -1;
            *(char *)(self + 0x38) = 0;
            *(char *)(self + 0x39) = -1;
            *(char *)(self + 0x3a) = 0;
            *(char *)(self + 0x3b) = -1;
            *(char *)(self + 0x3c) = 0;
            *(char *)(self + 0x3d) = -1;
            return 0;
        }
        fn_80392818(self);
        fn_80392C58(self);
        fn_801649F8((char *)snd, (int)lbl_80557008);
        fn_80164810((char *)snd, *(int *)(self + 8));
        for (i = 0; i < 0x15; i++) {
            e = (Ent *)(self + 0x14 + i * 2);
            sprintf(name, lbl_80493C70, i + 1);
            (void)fn_80165BB0(snd, buf);
            *(float *)v = *(float *)buf;
            *((float *)v + 1) = *(float *)(buf + 4);
            *((float *)v + 2) = *(float *)(buf + 8);
            switch (e->b14) {
            case 0:
                f = *(float *)(buf + 8) + *(float *)(self + 0x10);
                *(float *)(buf + 8) = f;
                if (f >= -274.0f) {
                    *(float *)(buf + 8) = -274.0f;
                    e->b14 = 2;
                    *(float *)(buf + 4) = lbl_80493BFC[(unsigned char)e->b15];
                }
                break;
            case 3:
                *(float *)(buf + 8) = 140.0f;
                break;
            case 1:
                *(float *)(buf + 8) = 140.0f;
                memset(name, 0, 0x15);
                for (j = 0; j < 0x15; j += 2)
                    name[*(signed char *)(self + 0x21 + j)] |= 1 << j;
                n = (unsigned char)e->b15 - 2;
                do {
                    if (name[n] == 0) {
                        e->b15 = n;
                        break;
                    }
                    if (e->b15 < 1) {
                        f = lbl_80493BFC[(unsigned char)e->b15] - *(float *)(buf + 4);
                        if (f > 2.0f)
                            f = 2.0f;
                        if (f < -2.0f)
                            f = -2.0f;
                        *(float *)(buf + 4) += f;
                        break;
                    }
                    n = e->b15 - 2;
                } while (1);
                break;
            case 2:
                f = *(float *)(buf + 8) - *(float *)(self + 0x10);
                *(float *)(buf + 8) = f;
                if (f <= 140.0f) {
                    e->b14 = 0;
                    e->b15 = -1;
                    *(float *)(buf + 8) = 140.0f;
                    if (*(unsigned char *)(self + 0xf) == 0) {
                        i = 0;
                        for (j = 0; j < 0x15; j += 2) {
                            if (*(unsigned char *)(self + 0x14 + j) != 0)
                                i++;
                        }
                        if (i == 1)
                            *(int *)(self + 8) = 1;
                        if (i == 0) {
                            fn_8033FFE8(self, 0x80);
                        }
                    }
                }
                break;
            }
        after:
            fn_80164F58((char *)snd, buf, name);
        }
    }
    return 0;
}
