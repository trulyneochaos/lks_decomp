// g3d_scnmdlexpand.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8031B5C4.c
#pragma push

#pragma pop

// --- auto/text_8031BC48.c
#pragma push

#pragma pop

// --- auto/text_8031BD98.c
#pragma push

#pragma pop

// --- auto/text_8031BEE8.c
#pragma push
extern int Remove(void *self, unsigned int idx);

#pragma pop

// --- auto/text_8031C01C.c
#pragma push
#pragma optimize_for_size on
int fn_8031BEE8(void *self, unsigned int idx)
{
    unsigned int *begin;

    if (!Remove(self, idx))
        return 0;

    begin = *(unsigned int **)((char *)self + 0xec);
    if (idx < *(unsigned int *)((char *)self + 0xe4)) {
        unsigned int i;
        for (i = idx; i < *(unsigned int *)((char *)self + 0xe4) - 1; i++)
            begin[i] = begin[i + 1];
    }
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
