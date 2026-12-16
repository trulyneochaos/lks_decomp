// g3d_scnmdlexpand.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8031B5C4.c
#pragma push

#pragma pop

// --- auto/text_8031BC48.c
#pragma push
extern int lbl_80556BF0_v;
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern int* fn_80336DCC(int, int, int);
extern int fn_80337004(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
int fn_8031BC48(void *self, int a, int b)
{
    int buf;
    int *p;
    unsigned int num;
    unsigned int idx;
    int ok;

    buf = *(int *)((char *)self + 0xec);
    p = (int*)fn_80336DCC((int)self, a, (int)&buf);
    if (p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    if (a & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
    }
    if (((int (*)(void *, int, int))(*(void ***)self)[0xd])(self, *(int *)((char *)self + 0xe4), a) == 0)
        return 0;
    num = (unsigned int)p[1];
    idx = *(unsigned int *)((char *)self + 0xe4) - 1;
    if (num < (unsigned int)fn_80337004((char *)self + 0xe8) && idx < *(unsigned int *)((char *)self + 0xe4)) {
        *(int *)(*(char **)((char *)self + 0xec) + idx * 4) = num;
        ok = 1;
    } else {
        ok = 0;
    }
    if (!ok) {
        if (*(int *)((char *)self + 0xe4) != 0) {
            ((void (*)(void *, int))(*(void ***)self)[0xe])(self, *(int *)((char *)self + 0xe4) - 1);
        }
        return 0;
    }
    return 1;
}

#pragma pop

// --- auto/text_8031BD98.c
#pragma push
extern int Insert__Q34nw4r3g3d8ScnGroupFUlPQ34nw4r3g3d6ScnObj(void *self, unsigned int idx, unsigned int *obj);

#pragma pop

// --- auto/text_8031BEE8.c
#pragma push
extern int Remove__Q34nw4r3g3d8ScnGroupFUl(void *self, unsigned int idx);

#pragma pop

// --- auto/text_8031C01C.c
#pragma push
#pragma optimize_for_size on
extern void *lbl_80556BF0;
extern int Insert__Q34nw4r3g3d8ScnGroupFUlPQ34nw4r3g3d6ScnObj(void *self, unsigned int idx, unsigned int *obj);
extern char lbl_8049719D[];
extern char lbl_8049717D[];
extern char lbl_80498416[];
extern char lbl_804983FC[];
extern int* fn_80336DCC(int, int, int);
extern int fn_80337004(void *);
extern void Panic__Q24nw4r2dbFPCciPCce(char*, int, char*, ...);
void fn_8031BD98(void *self, unsigned int idx)
{
    unsigned int i;

    if (Insert__Q34nw4r3g3d8ScnGroupFUlPQ34nw4r3g3d6ScnObj(self, idx, (unsigned int *)*(unsigned int *)lbl_80556BF0_v)) {
        if (idx < *(unsigned int *)((char *)self + 0xe4) - 1) {
            for (i = *(unsigned int *)((char *)self + 0xe4) - 1; i > idx; i--)
                (*(unsigned int **)((char *)self + 0xec))[i] = (*(unsigned int **)((char *)self + 0xec))[i - 1];
        }
        (*(unsigned int **)((char *)self + 0xec))[idx] = *(unsigned int *)lbl_80556BF0_v;
    }
}

int fn_8031BEE8(void *self, unsigned int idx)
{
    unsigned int *array;
    unsigned int *p;
    unsigned int num;
    unsigned int i;

    if (!Remove__Q34nw4r3g3d8ScnGroupFUl(self, idx))
        return 0;

    array = *(unsigned int **)((char *)self + 0xec);
    num = *(unsigned int *)((char *)self + 0xe4);
    if (idx >= num)
        return 1;
    p = &array[idx];
    for (i = idx; i + 8 < num - 1; i += 8) {
        *p = p[1];
        p[1] = p[2];
        p[2] = p[3];
        p[3] = p[4];
        p[4] = p[5];
        p[5] = p[6];
        p[6] = p[7];
        p[7] = p[8];
        p += 8;
    }
    for (; i < num - 1; i++)
        *p++ = p[1];
    return 1;
}

int fn_8031C01C(void *self, unsigned int key)
{
    unsigned int *it;
    unsigned int *begin = *(unsigned int **)((char *)self + 0xdc);
    unsigned int *end = begin + *(unsigned int *)((char *)self + 0xe4);
    unsigned int result;
    unsigned int (*method)(void *, int);

    for (it = begin; it != end && *it != key; ++it) {
    }
    if (it == end)
        return 0;
    method = *(unsigned int (**)(void *, int))(*(char **)self + 0x38);
    result = method(self, it - begin);
    return (-result | result) >> 31;
}
#pragma optimize_for_size reset
#pragma pop

// --- auto/text_8031C0A0.c
#pragma push

#pragma pop
