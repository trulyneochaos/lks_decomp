// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
struct VObj80142A08 {
    virtual void v0();
    virtual void v1();
    virtual short get();
};
struct Slot80142A08 {
    int kind;
    int val;
};
struct Obj80142A08 {
    char pad[8];
    Slot80142A08 *tbl;
    int unk;
    VObj80142A08 *obj;
};

extern "C" {
extern int fn_801336B4(void *, void *);
extern float fn_8013375C(void *, void *);
extern int fn_80133804(void *, void *);
extern int fn_80142404(short, float *, int, float, float, float);
extern void fn_8013C20C(void *, float);
extern float lbl_8055A898;
}

extern "C" int fn_80142A08(Obj80142A08 *self, int arg, unsigned int n)
{
    int args = arg;
    float out[3];
    short a;
    float x, y;
    int i0, i1, i2, i3;
    int r;
    Slot80142A08 *s;

    if (n != 7) {
        return -1;
    }
    a = self->obj->get();
    x = fn_8013375C(self, &args);
    y = fn_8013375C(self, &args);
    i0 = fn_80133804(self, &args);
    i1 = fn_80133804(self, &args);
    i2 = fn_80133804(self, &args);
    i3 = fn_80133804(self, &args);
    r = fn_80142404(a, out, fn_801336B4(self, &args), lbl_8055A898, x, y);
    fn_8013C20C(self->tbl + i0, out[0]);
    fn_8013C20C(self->tbl + i1, out[1]);
    fn_8013C20C(self->tbl + i2, out[2]);
    s = &self->tbl[i3];
    s->val = r;
    s->kind = 2;
    return 0;
}
