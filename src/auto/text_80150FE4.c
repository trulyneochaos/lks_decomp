// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj80150FE4 {
public:
    virtual void v08(); virtual void v0C(); virtual int v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual int v28();
};
extern float lbl_8055A99C;
extern int lbl_80557800;
extern int lbl_80557568;

#pragma cplusplus on
extern "C" int fn_8014F2D4(void *self, int a);
extern "C" void *fn_8014E8E0(void *a, int b);
extern "C" void *fn_8014CF84(void);
extern "C" void *fn_8005631C(void *a, void *b);
extern "C" void *fn_8014A978(void);
extern "C" void *fn_8014B214(void *a, int b);
extern "C" unsigned char fn_8014D0B8(void *a);
extern "C" int fn_80149068(void *a, int b);
extern "C" int fn_80150FE4(char *self, VObj80150FE4 *obj)
{
    *(int *)(self + 0xA4) = 0;
    *(int *)(self + 0xA8) = 0;
    *(int *)(self + 0xAC) = 0;
    if (obj == 0) {
        return 0;
    }
    if (fn_8014F2D4(self, (short)obj->v10()) == 0) {
        return 0;
    }
    *(int *)(self + 0x88) = 0;
    *(float *)(self + 0x24) = lbl_8055A99C;
    *(int *)(self + 0x8C) = 7;
    *(void **)(self + 0xA4) = fn_8014E8E0((void *)lbl_80557800, (short)((VObj80150FE4 *)*(void **)(self + 4))->v28());
    *(void **)(self + 0xA8) = fn_8005631C((void *)lbl_80557568, fn_8014CF84());
    *(void **)(self + 0xAC) = fn_8014B214((void *)fn_8014A978(), (short)((VObj80150FE4 *)*(void **)(self + 4))->v10());
    if ((unsigned char)(fn_8014D0B8(*(void **)(self + 0xA4)) + 0x87) <= 3) {
        *(unsigned int *)(self + 0x74) &= ~2u;
    }
    if (*(int *)(self + 0xAC) != 0 && fn_80149068(*(void **)(self + 0xAC), 0x3F) != 0) {
        *(unsigned int *)(self + 0x74) &= ~1u;
    }
    *(int *)(self + 0x90) = 0;
    *(int *)(self + 0x94) = 0;
    *(int *)(self + 0x98) = 0;
    return 1;
}
