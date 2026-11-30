// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VObj_801A114C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

extern "C" void *lbl_80556628;
extern "C" float lbl_8055B5F0;
extern "C" int fn_8029FB1C(void *self, int a, int b, void *c, int d, int f, float e);

extern "C" void fn_801A114C(VObj_801A114C *self)
{
    if (fn_8029FB1C(self, *(int *)((char *)self + 0x68), 1, lbl_80556628, 1, lbl_8055B5F0, 0) != 0) {
        self->v2();
    }
}
