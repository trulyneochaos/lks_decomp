// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Draw Draw;
struct Draw {
    char pad[0x34];
    int field38;
    char pad2[0xac];
    int fieldE4;
};

typedef struct Scn Scn;
struct Scn {
    char pad[0x4];
    int (*v1C)(Scn *);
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
        if (draw->field38 != 0) {
            int (*fn)(Draw *, int) = (int (*)(Draw *, int))draw->field38;
            fn(draw, draw->field38 - 1);
        }
        if (draw->fieldE4 == 0) {
            int v = self->v1C(self);
            draw->fieldE4 = v;
        }
        {
            void (*fn3)(Draw *, int, int) = (void (*)(Draw *, int, int))draw->field38;
            fn3(draw, draw->fieldE4, 0);
        }
        CalcView__Q34nw4r3g3d7ScnRootFv(draw);
        fn_80321174(draw);
        ZSort__Q34nw4r3g3d7ScnRootFv(draw);
        fn_803215DC(draw);
        fn_803214E0(draw);
        fn_80321548(draw);
    } else {
        if (draw->field38 != 0) {
            int (*fn)(Draw *, int) = (int (*)(Draw *, int))draw->field38;
            fn(draw, draw->field38 - 1);
        }
    }
}
