// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_8009A42C(void **);
#pragma cplusplus on
class C8009A450 {
public:
    virtual void v08();
    virtual void v0C();
    virtual int v10();
};
extern "C" int fn_8009A450(void **self, void *arg);
extern char *fn_80083FF0(void *);
extern void fn_80084284(void *, float *);
extern int fn_80397C58(const float *, float);
extern void fn_8009A02C(void *, void *);
extern int fn_80085AD0(void *);
extern float sqrtf(float);
int fn_8009A450(void **self, void *arg)
{
    float v[3];
    char *node;
    char *obj;
    int i;
    int one;
    int zero;
    float f;

    one = 1;
    zero = 0;
    *(void **)((char *)self + 4) = self[0];
    node = (char *)fn_8009A42C(self);
    if (node == 0) {
        goto end;
    }
    fn_8009A02C(node, arg);
    if (fn_80085AD0(node) == 0) {
        goto after;
    }
    fn_80084284(node + 0x10, v);
    obj = (char *)fn_80083FF0(node + 0x10);
    i = 0;
    f = sqrtf(*(float *)(node + 0x50));
    if (fn_80397C58(v, f) == 0) {
        i = 1;
    }
    if (i != 0) {
        node[0xc] = zero;
    } else {
        node[0xc] = one;
    }
after:
    if (obj != 0) {
        if (node[0xc] != 0 && node[0x54] != 0) {
            *(unsigned int *)(obj + 0x50) &= ~3;
        } else {
            *(unsigned int *)(obj + 0x50) |= 3;
        }
    }
end:
    *(void **)((char *)self + 4) = 0;
    return 1;
}
