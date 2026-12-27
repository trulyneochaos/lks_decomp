// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float a;
    float b;
    int c;
    int d;
} Lerp4;

extern char __vt__Q44nw4r3snd6detail9StrmSound[];
extern float lbl_8055D128;

static Lerp4 *S80296DE4_setup(Lerp4 *p)
{
    p->a = lbl_8055D128;
    p->b = lbl_8055D128;
    p->c = 0;
    p->d = 0;
    return p + 1;
}
void fn_80279B7C(void *self, void *a, void *b);
void *__ct__Q44nw4r3snd6detail10StrmPlayerFv(void *self);
void *fn_80296DE4(char *self, void *a, void *b)
{
    Lerp4 *p;
    float f;

    fn_80279B7C(self, a, b);
    *(void **)self = __vt__Q44nw4r3snd6detail9StrmSound;
    __ct__Q44nw4r3snd6detail10StrmPlayerFv(self + 0x100);
    *(int *)(self + 0xe34) = 0;
    *(void **)(self + 0xe38) = a;
    f = lbl_8055D128;
    p = (Lerp4 *)(self + 0xe3c);
    for (; p < (Lerp4 *)(self + 0xebc); p++) {
        p->a = f;
        p->b = f;
        p->c = 0;
        p->d = 0;
    }
    return self;
}
