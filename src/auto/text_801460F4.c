// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj801460F4 {
public:
    virtual void v08(); virtual void v0C(); virtual int v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual int v28();
};

extern "C" int fn_801336B4(void *self, int *key);
extern "C" VObj801460F4 *fn_80145B80(void *self);
extern "C" int fn_80150FE4(void *self, VObj801460F4 *obj);
extern "C" void fn_80145E00(void *self, int a, int b, int c, int d);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
extern "C" void fn_801460F4(char *self, int arg)
{
    int key = arg;
    int a, b, c, d;
    VObj801460F4 *o;

    *(short *)(self + 0xDC) = fn_801336B4(self, &key);
    *(int *)(self + 0xE0) = -1;
    *(int *)(self + 0xE4) = -1;
    *(int *)(self + 0xE8) = fn_801336B4(self, &key);
    d = fn_801336B4(self, &key);
    *(int *)(self + 0xEC) = d;
    c = *(int *)(self + 0xE8);
    o = fn_80145B80(self);
    fn_80150FE4(self + 0x1C, o);
    b = o->v28();
    a = o->v10();
    fn_80145E00(self, (short)a, (short)b, (short)c, (short)d);
}
