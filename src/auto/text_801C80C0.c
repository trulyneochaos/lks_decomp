// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V { public: virtual void v0(); virtual int v1(void *); };
extern "C" int fn_8018F50C(void *, void *);
struct EB { char pad[0x10]; };
class E : public EB { public: virtual void v0(); virtual void v1(); };
struct S { char pad[0x28]; E e[10]; };

extern "C" char *strcpy(char *, const char *);
extern "C" char lbl_8047291C[];
#pragma optimize_for_size on
extern "C" int fn_801C80C0(S *self, int idx, V *o)
{
    if (o == 0) return 0;
    return o->v1(&self->e[idx]);
}
#pragma optimize_for_size reset
extern "C" void fn_801C80F4(void) {}

extern "C" void fn_801C80F8(S *self, unsigned int idx)
{
    if (idx >= 10) return;
    self->e[idx].v1();
}

extern "C" int fn_801C8120(char *self, unsigned int idx, void *arg)
{
    if (idx < 10)
        return fn_8018F50C(self + idx * 0x14 + 0x28, arg);
    return 0;
}

extern "C" char *fn_801C8144(char *p, int i)
{
    return p + i * 0x14 + 0x28;
}

extern "C" void fn_801C8154(char *p, char *s, unsigned int i)
{
    if (i >= 0xf) return;
    if (s != 0) {
        strcpy(p + i * 0x40 + 0xf4, s);
    } else {
        strcpy(p + i * 0x40 + 0xf4, &lbl_8047291C[0x11]);
    }
}

extern "C" void fn_801C8194(char *p, char *s, unsigned int i)
{
    if (i >= 0x10) return;
    if (s != 0) {
        strcpy(p + i * 0x40 + 0x4b4, s);
    } else {
        strcpy(p + 0x4b4 + i * 0x40, lbl_8047291C + 0x11);
    }
}

extern "C" char *fn_801C81D4(char *p)
{
    return p + 0x8b4;
}
