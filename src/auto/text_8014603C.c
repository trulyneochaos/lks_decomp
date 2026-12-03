// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj8014603C {
public:
    virtual void v08(); virtual void v0C(); virtual int v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual int v28();
};

extern "C" int fn_80133804(void *self, int *key);
extern "C" int fn_801336B4(void *self, int *key);
extern "C" void fn_80145E00(void *self, short a, short b, short c, short d);

extern "C" void fn_8014603C(char *self, int arg)
{
    int key = arg;
    int a, b, c, d;

    *(int *)(self + 0xe0) = fn_80133804(self, &key);
    *(int *)(self + 0xe4) = fn_80133804(self, &key);
    *(int *)(self + 0xe8) = fn_801336B4(self, &key);
    *(int *)(self + 0xec) = fn_801336B4(self, &key);
    b = ((VObj8014603C *)(*(void **)(self + 0x10)))->v28();
    a = ((VObj8014603C *)(*(void **)(self + 0x10)))->v10();
    c = *(int *)(self + 0xe8);
    d = *(int *)(self + 0xec);
    fn_80145E00(self, (short)a, (short)b, (short)c, (short)d);
}
