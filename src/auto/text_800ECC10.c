// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct V3 { float x, y, z; } V3;
extern float lbl_80559F84;
void *fn_80391814(void *, void *, int, int, int);
void *fn_80391A90(void *, V3 *);
#pragma cplusplus on
struct VObj800ECC10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void getPos(V3 *);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void *fn_800ECC10(char *self, void *name)
{
    V3 v;
    V3 w;
    VObj800ECC10 *obj = *(VObj800ECC10 **)(self + 0x10);
    void *r;
    if (obj != 0) {
        obj->getPos(&v);
    } else {
        v.x = lbl_80559F84;
        v.y = lbl_80559F84;
        v.z = lbl_80559F84;
    }
    r = *(void **)(self + 0xc);
    w = v;
    if (name != 0) {
        r = fn_80391814(r, name, 0, 0, 0);
        r = fn_80391A90(r, &w);
    }
    return r;
}
#pragma cplusplus reset
