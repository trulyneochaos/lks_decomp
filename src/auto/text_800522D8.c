// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;
typedef struct { float x, y, z, w; } Vec4;
typedef struct { Vec4 v; } ResHolder;

typedef struct {
    char pad0[0x760];
    void *slots[0x144];
} Obj522D8;

int fn_8014EDAC(void *);
int fn_8015371C(void);
int fn_8004E370(void *obj, int idx);
int fn_8014D6A0(void *);
int fn_8004DB88(void *p, int mask);
float fn_80052474(void *a, void *v);
short fn_8004B504(void *);
void fn_801B7B5C(void *p, int b, int c);
int fn_80153EB4(int a, int b);
void fn_80050034(void *self, void *pos);
void fn_8004B924(void *p);
extern short lbl_8055756C;
extern char lbl_80557800[];

void fn_800522D8(void *arg0, char *arg1)
{
    Vec3 pos;
    int id;
    int i;
    Obj522D8 *obj = (Obj522D8 *)arg0;

    pos.x = *(float *)(arg1 + 0x2c);
    pos.y = *(float *)(arg1 + 0x34);
    id = fn_8014EDAC(&lbl_80557800);
    arg1 = (char *)fn_8015371C();

    for (i = 0; i < 0x144; i++) {
        if (fn_8004E370(obj->slots[i], -1) != 0) {
            void *o = obj->slots[i];
            if (id == fn_8014D6A0(*(void **)((char *)o + 0x10))) {
                if (*(int *)(arg1 + 0x64) != 0) {
                    if (fn_8004DB88((char *)o + 0x344, 0x1000) == 0) {
                        float f = fn_80052474(&pos, *(void **)((char *)o + 0x3b8));
                        fn_801B7B5C(*(void **)(arg1 + 0x64), 0, fn_8004B504(o));
                        (*(void (**)(void *, int))(**(char ***)&obj->slots[i] + 0x48))(o, *(int *)(arg1 + 0x64));
                        fn_8004B924(obj->slots[i]);
                    }
                }
            }
        }
        {
            Vec4 res;
            int r = fn_80153EB4(fn_8015371C(), *(short *)((char *)obj->slots[i] + 0x39c));
            if (r != 0) {
                (*(void (**)(int, void *))(*(char **)r + 0xc4))(r, &res);
                res.x = res.x; res.y = res.y; res.z = res.z;
            }
            fn_80050034(obj->slots[i], &res);
        }
    }
    lbl_8055756C = (lbl_8055756C + 1) % 0x78;
}
