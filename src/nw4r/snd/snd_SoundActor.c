#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804A9A38[];
extern const float lbl_8055D0D8;
extern const float lbl_8055D0DC;
void dtor_8027E580(void *);
void fn_8027E518(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_8027E934(void *, int);

void *fn_80289A44(void *self, int arg) {
    char *p = (char *)self;
    int off, i;
    *(int *)(p + 4) = arg;
    *(void **)p = lbl_804A9A38;
    __construct_array(p + 8, (void *)fn_8027E518, (void *)dtor_8027E580, 0x10, 4);
    *(float *)(p + 0x48) = lbl_8055D0D8;
    *(float *)(p + 0x4c) = lbl_8055D0D8;
    *(float *)(p + 0x50) = lbl_8055D0DC;
    i = 0;
    off = 0;
    do {
        fn_8027E934(p + 8 + off, i == 0 ? 0x7fffffff : 1);
        i++;
        off += 0x10;
    } while (i < 4);
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
void *dtor_80289B04(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A9A38[];
/* (duplicate declaration removed when merging pieces) */
extern void __destroy_arr(void *, void *, int, int);
extern void __dl__FPv(void *);
#pragma global_optimizer off
void *fn_80289B44(void *self, int destroy)
{
    char *p;
    int i;

    if (self != 0) {
        *(void **)self = lbl_804A9A38;
        p = (char *)self + 8;
        for (i = 0; i < 4; i++, p += 0x10) {
            fn_8027E694(p, self);
        }
        __destroy_arr((char *)self + 8, (void *)dtor_8027E580, 0x10, 4);
        if (destroy > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8027E624(char *a, int b);
// nw4r::snd::SoundActor::StopAllSound(int)
void StopAllSound__Q34nw4r3snd10SoundActorFi(char *p, int x)
{
    char *q = p + 8;
    int i = 0;
    do {
        fn_8027E624(q, x);
        i++;
        q += 0x10;
    } while (i < 4);
}
#pragma pop
#pragma push
// snd_SoundActor.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80289C48.c
#pragma push
#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(void *, int, void *, ...);
extern void fn_8028E30C(int, int, int, int, void *, int, int);
extern char lbl_8047CE50[];
void fn_80289C48(int *self, int a, int b, int c, unsigned char *d) {
    if (d == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CE50, 0xa0, lbl_8047CE50 + 0x5e);
    }
    fn_8028E30C(self[1], a, b, 0, self, *d, c);
}
#pragma pop

// --- auto/text_80289CC0.c
#pragma push
#pragma use_lmw_stmw on
void fn_80289CC0(int *self, int a, int b, int c, int e, unsigned char *f)
{
    if (f == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CE50, 0xb8, lbl_8047CE50 + 0x5e);
    }
    fn_8028E30C(self[1], a, b, e, self, *f, c);
}
#pragma pop
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj {
    char unk[8];
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
};

struct Unk80289D78 {
    int unk0;
    VObj *obj;
};

extern "C" void fn_80289D78(Unk80289D78 *self)
{
    self->obj->v28();
}
#pragma pop
