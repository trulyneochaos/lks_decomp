// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef float f32;
typedef signed char s8;
void PSMTXIdentity(void *p);
void PSMTXScaleApply(void *dst, void *src, float x, float y, float z);
void PSMTXTransApply(void *dst, void *src, float x, float y, float z);
void fn_800BEB24(void *dst, float x, float y, float z);
void fn_803A680C(void *a, void *b, void *c);
void fn_800845A0(void *a, void *b);

void fn_800D77E4(int param_1)
{
    u8 bVar1;
    u8 auStack_c8[48];
    u8 auStack_98[48];
    u8 auStack_68[48];
    u8 auStack_38[56];

    bVar1 = *(u8 *)(param_1 + 0x20);
    if (bVar1 == 1) {
        PSMTXIdentity(auStack_68);
        PSMTXIdentity(auStack_98);
        PSMTXIdentity(auStack_c8);
        PSMTXScaleApply(auStack_68, auStack_68,
                    *(f32 *)(param_1 + 0xd4), *(f32 *)(param_1 + 0xd8),
                    *(f32 *)(param_1 + 0xdc));
        fn_800BEB24(auStack_98,
                    *(f32 *)(param_1 + 0xc8), *(f32 *)(param_1 + 0xcc),
                    *(f32 *)(param_1 + 0xd0));
        PSMTXTransApply(auStack_c8, auStack_c8,
                    *(f32 *)(param_1 + 0xbc), *(f32 *)(param_1 + 0xc0),
                    *(f32 *)(param_1 + 0xc4));
        fn_803A680C(auStack_c8, auStack_98, auStack_38);
        fn_803A680C(auStack_38, auStack_68, auStack_38);
        fn_800845A0((void *)(param_1 + 0x24), auStack_38);
    }
    else if (bVar1 != 0 && bVar1 < 3) {
        fn_800845A0((void *)(param_1 + 0x24), (void *)(param_1 + 0xe0));
    }
}
