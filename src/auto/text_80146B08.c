// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma cplusplus on
class VObj80146B08 {
public:
    virtual void v08(); virtual void v0C(); virtual int v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual int v28();
};

extern "C" void fn_801468E4(void *self, int a, int b, int c);
extern "C" int fn_801336B4(void *self, int *key);

extern "C" void fn_80146B08(char *self, int arg)
{
    int key = arg;
    int a, b, c;

    c = fn_801336B4(self, &key);
    b = ((VObj80146B08 *)(*(void **)(self + 0x10)))->v28();
    a = ((VObj80146B08 *)(*(void **)(self + 0x10)))->v10();
    fn_801468E4(self, (short)a, (short)b, (short)c);
}
