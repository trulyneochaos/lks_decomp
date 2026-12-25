// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" char *GetInstance__Q44nw4r3snd6detail11SoundThreadFv(void);
extern "C" void OSLockMutex(void *);
extern "C" void OSUnlockMutex(void *);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern "C" void fn_80286AD8(char *, int);
extern "C" void fn_80287304(char *);
extern "C" int fn_80285074(char *, int);
extern "C" void UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(char *, char *);
extern "C" char *GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(void);
extern "C" void UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(char *, char *);
extern "C" void fn_80286768(void *);
extern "C" char lbl_8047C130[];
extern "C" double lbl_8055D000;
extern "C" float lbl_8055CFF8;
extern "C" float lbl_8055CFFC;
extern "C" float lbl_8055D008;
#pragma cplusplus reset

static inline float u32_to_float(unsigned int v)
{
    union {
        unsigned int w[2];
        double d;
    } c;
    c.w[1] = 0x43300000;
    c.w[0] = v ^ 0x80000000;
    return (float)(c.d - lbl_8055D000);
}
void fn_80285678(char *self)
{
    int i;
    float f1, f2;

    for (i = 0; i < 16; i++) {
        char *p = (i > 15) ? 0 : *(char **)(self + 0x11c + i * 4);
        if (p != 0) {
            fn_80286AD8(p, 0x7f);
            fn_80287304(p);
        }
    }
    for (i = 0; i < 0x300; i++) {
        if (*(int *)(self + 0xf8) != 0) {
            *(int *)(self + 0xf8) = *(int *)(self + 0xf8) - 1;
            *(int *)(self + 0x17c) = *(int *)(self + 0x17c) + 1;
        } else {
            f1 = *(float *)(self + 0xf0) * (float)(*(unsigned char *)(self + 0x106) * *(unsigned short *)(self + 0x108)) / lbl_8055D008;
            if (f1 > lbl_8055CFFC) {
                f2 = lbl_8055CFF8 / f1;
            } else {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0x369, lbl_8047C130 + 0x1ed);
            }
            *(float *)(self + 0xfc) = *(float *)(self + 0xfc) - f2;
            if (fn_80285074(self, 0) == 0) {
                *(int *)(self + 0x17c) = *(int *)(self + 0x17c) + 1;
            } else {
                OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
                if (*(unsigned char *)(self + 0xe9) != 0) {
                    char *p = self;
                    if (self != 0) {
                        p = self + 0xdc;
                    }
                    UnregisterPlayerCallback__Q44nw4r3snd6detail11SoundThreadFPQ54nw4r3snd6detail11SoundThread14PlayerCallback(GetInstance__Q44nw4r3snd6detail11SoundThreadFv(), p);
                    *(unsigned char *)(self + 0xe9) = 0;
                }
                if (*(unsigned char *)(self + 0xe8) != 0) {
                    char *q = self;
                    if (self != 0) {
                        q = self + 0xd0;
                    }
                    UnregisterDisposeCallback__Q44nw4r3snd6detail22DisposeCallbackManagerFPQ44nw4r3snd6detail15DisposeCallback(GetInstance__Q44nw4r3snd6detail22DisposeCallbackManagerFv(), q);
                    *(unsigned char *)(self + 0xe8) = 0;
                }
                {
                    char *curp = self;
                    int j;
                    for (j = 0; j < 16; j++, curp += 4) {
                        int ok = 0;
                        OSLockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
                        if (j >= 0 && j < 16) {
                            ok = 1;
                        }
                        if (!ok) {
                            Panic__Q24nw4r2dbFPCciPCce(lbl_8047C130, 0x272, lbl_8047C130 + 0x12, j, 0, 16);
                        }
                        {
                            int e = (j > 15) ? 0 : *(int *)(curp + 0x11c);
                            if (e == 0) {
                                OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
                            } else {
                                char *o;
                                void **vt;
                                fn_80286768(*(void **)(curp + 0x11c));
                                o = *(char **)(self + 0x110);
                                vt = *(void ***)o;
                                ((void (*)(void *, void *))vt[4])(o, *(void **)(curp + 0x11c));
                                *(int *)(curp + 0x11c) = 0;
                                OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
                            }
                        }
                    }
                }
                OSUnlockMutex(GetInstance__Q44nw4r3snd6detail11SoundThreadFv() + 0x354);
                break;
            }
        }
    }
}
