// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80122A28(void *self, void *arg, int flag);

typedef struct {
    int type;
    float value;
} Obj;

int fn_8026CC90(int self, int arg)
{
    char *p;
    int b;
    float f;
    Obj *o;

    p = (char *)fn_80122A28((void *)self, (void *)arg, 2);
    if (p != 0)
        p -= 0xc;
    if (p == 0)
        return 0;
    b = 0;
    f = *(float *)(p + 0x65c);
    if (*(int *)self == 3 && *(int *)(self + 4) != 0)
        b = 1;
    if (b != 0) {
        o = *(Obj **)(self + 4);
        if (o->type == 1)
            o->value = f;
    }
    return 1;
}
