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
