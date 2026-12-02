// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class VObj80145254 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual short v28();
};
extern "C" int fn_80151144(void *);
extern "C" void* fn_8014E8E0(void**, int);
extern "C" void fn_8014D564(void*, int, int);
extern void** lbl_80557800;

extern "C" int fn_80145254(char *self)
{
    VObj80145254 *o;
    void **table;

    if (*(int *)(self + 0xd0) == 0) {
        return 2;
    }
    if (fn_80151144(self + 0x1c) != 0) {
        table = lbl_80557800;
        o = (VObj80145254 *) *(void **)(self + 0x10);
        fn_8014D564(fn_8014E8E0(table, o->v28()), 0, 1);
        return 2;
    }
    return 1;
}
