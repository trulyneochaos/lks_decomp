// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80090740(void *);
extern void fn_800CCEFC(void *dst, int a, int b, int c, int d);
extern char lbl_8049A2B0[];

typedef struct {
    /* 0x00 */ void *vtable;
    /* 0x04 */ char pad04[0x1c];
    /* 0x20 */ short s20;
    /* 0x22 */ char pad22[2];
    /* 0x24 */ int arr[9];
    /* 0x48 */ int i48;
    /* 0x4c */ float f4c;
    /* 0x50 */ float f50;
    /* 0x54 */ float f54;
} Obj;

#pragma opt_propagation off
#pragma pool_data off
void *fn_800D2824(char *p)
{
    int i;
    int *q;
    fn_80090740(p);
    *(void **)p = lbl_8049A2B0;
    *(short *)(p + 0x20) = 0;
    *(int *)(p + 0x48) = -1;
    q = (int *)(p + 0x20);
    for (i = 1; i < 9; i++) {
        q[i] = -1;
    }
    *(char *)(p + 0x44) = 0;
    fn_800CCEFC(p + 0x48, 0, 0, 0, 0);
    *(float *)(p + 0x4c) = 0.0f;
    *(float *)(p + 0x50) = -999.0f;
    *(float *)(p + 0x54) = -0.999f;
    return p;
}
#pragma pool_data reset
#pragma opt_propagation reset
