// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern double lbl_804ACA2C[];
extern double lbl_804ACA50[];
extern double lbl_804ACA44[];
extern double lbl_804ACA38[];
void *fn_802C73A0(void *);
void *fn_802C7414(char *, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_802C751C(void *);
#pragma sdata_threshold 0
void *fn_802C72AC(char *p)
{
    *(void **)p = (void *)&lbl_804ACA2C[0];
    __construct_array(p + 0x88, (void *)&fn_802C73A0, (void *)&fn_802C7414, 0xa4, 0x400);
    *(void **)(p + 0x2909c) = (void *)&lbl_804ACA50[0];
    *(void **)(p + 0x29104) = (void *)&lbl_804ACA44[0];
    *(int *)(p + 0x29108) = 0;
    *(short *)(p + 0x2910c) = -1;
    p[0x2910e] = 1;
    *(short *)(p + 0x2912e) = -1;
    *(void **)(p + 0x29130) = (void *)&lbl_804ACA38[0];
    *(int *)(p + 0x29138) = 0;
    *(short *)(p + 0x2913c) = -1;
    *(int *)(p + 0x29140) = -1;
    p[0x29134] = 1;
    fn_802C751C(p);
    return p;
}
#pragma sdata_threshold 8
