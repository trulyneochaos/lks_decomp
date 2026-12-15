// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *GetInstance__Q44nw4r3snd6detail11TaskManagerFv(void);
extern void fn_80297A34(void *self, void *data, int count);
extern void fn_80285D58(void);
typedef struct snd_ObjAllocator {
    void (*v0)();
    void *field_4;
    void (*v8)();
    int (*vC)(void *, int);
} snd_ObjAllocator;

void fn_80285C64(char *self, int *a2, int a3, int a4, int a5)
{
    int r;
    int ok;
    int *q;
    int (*fp)(void *, int);
    void *v;

    q = *(int **)(self + 4);
    *(int *)(self + 0x298) = (int)a2;
    *(int *)(self + 0x288) = a3;
    *(int *)(self + 0x28c) = a4;
    *(int *)(self + 0x290) = a5;
    *(char *)(self + 0x294) = 1;
    if (q == 0) {
        ok = 0;
    }
    else {
        v = a2;
        r = (*(int (**)(int *))(*(int *)v + 0x40))(v);
        fp = *(int (**)(void *, int))(*(int *)q + 0xc);
        if (fp(q, r) == 0) {
            ok = 0;
        }
        else {
            *(int *)(self + 0x4b0) = r;
            *(int *)(self + 0x4ac) = *(int *)(self + 0x298);
            *(int *)(self + 0x4b4) = (int)q;
            *(void **)(self + 0x4b8) = (void *)fn_80285D58;
            *(void **)(self + 0x4bc) = self;
            fn_80297A34(GetInstance__Q44nw4r3snd6detail11TaskManagerFv(), self + 0x49c, 1);
            ok = 1;
        }
    }
    if (ok == 0) {
        (*(void (**)(char *))(*(int *)self + 0x10))(self);
    }
}
