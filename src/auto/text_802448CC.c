// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct S802448CC {
    char pad[0x28];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10(float);
};

#pragma cplusplus on
extern "C" void fn_802448CC(char *self, float f)
{
    if (*(unsigned char *)(self + 0x44) & 2) {
        if (*(float *)(self + 0x3c) == 0.0f) {
            unsigned short idx = *(unsigned short *)(self + 0x18);
            ((S802448CC *)(*(char **)(self + 0x1c) + idx * 4))->v10(f);
            if (idx < *(int *)(self + 0x28))
                ((S802448CC *)(*(char **)(self + 0x24) + idx * 4))->v10(f);
            if (idx < *(int *)(self + 0x30))
                ((S802448CC *)(*(char **)(self + 0x2c) + idx * 4))->v10(f);
            if (idx < *(int *)(self + 0x38))
                ((S802448CC *)(*(char **)(self + 0x34) + idx * 4))->v10(f);
        }
    }
}
