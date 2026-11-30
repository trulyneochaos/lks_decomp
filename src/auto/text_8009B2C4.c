// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Cls_8009B2F0 {
public:
    virtual void f0() = 0;
    virtual void f1() = 0;
    virtual void f2() = 0;
    virtual void f3() = 0;
};
#pragma cplusplus reset

extern char lbl_804995D0[];

#pragma optimize_for_size on
int fn_8009B2C4(char* p) {
    int sum = 0;
    int i;
    for (i = 0; i < 10; i++) {
        sum += *(int*)(p + 8 + i * 8);
    }
    return sum;
}
#pragma optimize_for_size reset

#pragma cplusplus on
extern "C" void fn_8009B2F0(Cls_8009B2F0* p) {
    p->f3();
}
#pragma cplusplus reset

void fn_8009B300(void** p) {
    p[1] = 0;
    p[0] = lbl_804995D0;
    p[2] = 0;
}

void fn_8009B31C(char *p)
{
    *(int *)(p + 4) = 0;
    *(int *)(p + 8) = 0;
}

void fn_8009B32C(char *p)
{
    if (*(int *)(p + 4) == 0) return;
    *(int *)(p + 8) = *(int *)(p + 8) + 1;
}

int fn_8009B348(char *p)
{
    int r = 0;

    if (*(int *)(p + 8) != 0) {
        *(int *)(p + 8) = *(int *)(p + 8) - 1;
    }
    if (*(int *)(p + 8) == 0) {
        r = *(int *)(p + 4);
        *(int *)(p + 8) = 0;
        *(int *)(p + 4) = 0;
    }
    return r;
}

#pragma optimize_for_size on
int fn_8009B384(char* p) {
    return *(int*)(p + 4) != 0;
}

void fn_8009B394(char *p)
{
    char *q;
    unsigned int i;

    if (*(int *)(p + 8) == 0) return;
    for (i = 0; i < *(unsigned int *)(p + 4); i++) {
        q = (char *)(*(int *)(p + 8) + i * 0xc);
        *(int *)(q + 4) = 0;
        *(int *)(q + 8) = 0;
    }
}

#pragma optimize_for_size reset
