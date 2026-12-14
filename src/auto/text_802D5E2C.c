// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Draw Draw;
struct Draw {
    char pad[0x38];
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
void fn_802D5E2C(char *self, char *draw)
{
    if (*(unsigned char *)self != 0) {
        if (*(int *)(draw + 0x38) != 0) {
            int (*fn)(void *, int) = *(int (**)(void *, int))(draw + 0x38);
            fn(draw, *(int *)(draw + 0x38) - 1);
        }
        if (*(int *)(draw + 0xe4) == 0) {
            int (*fn2)(char *) = *(int (**)(char *))(self + 0x18);
            *(int *)(draw + 0xe4) = fn2(self + 0x4);
        }
        {
            void (*fn3)(void *, int, int) = *(void (**)(void *, int, int))(draw + 0x38);
            fn3(draw, *(int *)(draw + 0xe4), 0);
        }
        CalcView__Q34nw4r3g3d7ScnRootFv(draw);
        fn_80321174(draw);
        ZSort__Q34nw4r3g3d7ScnRootFv(draw);
        fn_803215DC(draw);
        fn_803214E0(draw);
        fn_80321548(draw);
    } else {
        if (*(int *)(draw + 0x38) != 0) {
            int (*fn)(void *, int) = *(int (**)(void *, int))(draw + 0x38);
            fn(draw, *(int *)(draw + 0x38) - 1);
        }
        if (*(int *)(draw + 0xe4) != 0) {
            ;
        }
    }
}
