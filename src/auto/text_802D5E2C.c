// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Draw Draw;
struct Draw {
    void **vtbl;
    char pad[0x34];
    int field3C;
    char pad2[0xa4];
    int fieldE8;
};

typedef struct Scn Scn;
struct Scn {
    char pad[0x4];
    void *v0;
};

extern void CalcView__Q34nw4r3g3d7ScnRootFv(void *);
extern void ZSort__Q34nw4r3g3d7ScnRootFv(void *);
extern void fn_80321174(void *);
extern void fn_803215DC(void *);
extern void fn_803214E0(void *);
extern void fn_80321548(void *);
void fn_802D5E2C(Scn *self, Draw *draw)
{
    if (*(unsigned char *)self != 0) {
        if (draw->field3C != 0) {
            int (*fn)(Draw *, int) = (int (*)(Draw *, int))draw->vtbl[0x38 / 4];
            fn(draw, draw->field3C - 1);
        }
        if (draw->fieldE8 == 0) {
            int v = ((int (*)(char *))*(void **)((char *)self + 0x4))((char *)self + 0x4);
            draw->fieldE8 = v;
        }
        {
            void (*fn3)(Draw *, int, int) = (void (*)(Draw *, int, int))draw->vtbl[0x34 / 4];
            fn3(draw, draw->fieldE8, 0);
        }
        CalcView__Q34nw4r3g3d7ScnRootFv(draw);
        fn_80321174(draw);
        ZSort__Q34nw4r3g3d7ScnRootFv(draw);
        fn_803215DC(draw);
        fn_803214E0(draw);
        fn_80321548(draw);
    } else {
        if (draw->field3C != 0) {
            int (*fn)(Draw *, int) = (int (*)(Draw *, int))draw->vtbl[0x38 / 4];
            fn(draw, draw->field3C - 1);
        }
        if (draw->fieldE8 == 0) {
            return;
        }
    }
}
