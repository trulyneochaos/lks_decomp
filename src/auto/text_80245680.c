// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80246440(void);
extern void fn_8007351C(void *, void *);
extern void Destroy__Q34nw4r3g3d6G3dObjFv(void *);
typedef struct {
    char pad0[0xc];
    void *unk_0c;
    void **unk_10;
    void **unk_14;
    int count_18;
    void **unk_1c;
    int count_20;
    void **unk_24;
    int count_28;
    void **unk_2c;
    int count_30;
} ResMgrUnk;

#pragma use_lmw_stmw on
void fn_80245680(unsigned char *self, void *heap)
{
    int i;
    int n;

    if (*(void **)(self + 0xc)) {
        fn_80246440();
        n = *(int *)(self + 0x18);
        i = 0;
        while (i < n) {
            Destroy__Q34nw4r3g3d6G3dObjFv(((void **)*(void **)(self + 0x14))[i]);
            i++;
        }
        if (*(void **)(self + 0x14))
            fn_8007351C(*(void **)(self + 0x14), heap);
        *(void **)(self + 0x14) = 0;
        *(void **)(self + 0x18) = 0;
        i = 0;
        n = *(int *)(self + 0x20);
        while (i < n) {
            Destroy__Q34nw4r3g3d6G3dObjFv(((void **)*(void **)(self + 0x1c))[i]);
            i++;
        }
        if (*(void **)(self + 0x1c))
            fn_8007351C(*(void **)(self + 0x1c), heap);
        *(void **)(self + 0x1c) = 0;
        *(void **)(self + 0x20) = 0;
        i = 0;
        n = *(int *)(self + 0x28);
        while (i < n) {
            Destroy__Q34nw4r3g3d6G3dObjFv(((void **)*(void **)(self + 0x24))[i]);
            i++;
        }
        if (*(void **)(self + 0x24))
            fn_8007351C(*(void **)(self + 0x24), heap);
        *(void **)(self + 0x24) = 0;
        *(void **)(self + 0x28) = 0;
        i = 0;
        n = *(int *)(self + 0x30);
        while (i < n) {
            Destroy__Q34nw4r3g3d6G3dObjFv(((void **)*(void **)(self + 0x2c))[i]);
            i++;
        }
        if (*(void **)(self + 0x2c))
            fn_8007351C(*(void **)(self + 0x2c), heap);
        *(void **)(self + 0x2c) = 0;
        *(void **)(self + 0x30) = 0;
        Destroy__Q34nw4r3g3d6G3dObjFv(*(void **)(self + 0xc));
        *(void **)(self + 0xc) = 0;
    }
}
