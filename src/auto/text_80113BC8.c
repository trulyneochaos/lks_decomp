// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800A371C(void *, int, void *);
extern void fn_8007AC30(void *, int, int, int);
extern void fn_8007FC78(void *);
void fn_80113BC8(void *self, void *arg)
{
    void *object = *(void **)((char *)self + 0x55C);
    if (object != 0) {
        fn_800A371C(object, 0, arg);
    }
}

void fn_80113BE4(void *self, void *arg, int index)
{
    void *object = *(void **)((char *)self + 0x55C);
    if (object != 0) {
        fn_800A371C(object, index, arg);
    }
}

void fn_80113C04(void *self, int arg1, int arg2)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object != 0) {
        fn_8007AC30(object, arg1, arg2, 1);
    }
}

void fn_80113C1C(void *self)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object != 0) {
        fn_8007FC78(object);
    }
}

extern void fn_8007BA14(void *);
void fn_80113C78(void *self)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object != 0) {
        fn_8007BA14(object);
    }
}

extern float fn_8007BA5C(void *);
float fn_80113C8C(void *self)
{
    void *object = *(void **)((char *)self + 0x540);
    if (object != 0) {
        return fn_8007BA5C(object);
    }
    return 0.0f;
}

int fn_8007F794(void *);
int fn_80113D04(char *p)
{
    void *object = *(void **)(p + 0x540);
    if (object != 0) {
        return fn_8007F794(object);
    }
    return 0;
}

int fn_80113D1C(void)
{
    return 0x0;
}
