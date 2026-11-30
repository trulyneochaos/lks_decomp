#pragma use_lmw_stmw on
#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a, b, c; } Vec3i;

#pragma cplusplus on

class Obj8026F1C8 {
public:
    virtual void slot08();
    virtual void slot0C();
    virtual void slot10();
    virtual void slot14(Vec3i*);
};

extern void *lbl_80557568;
extern "C" int fn_8016FEB0(void *p);
extern "C" void fn_801813B0(void *p, Vec3i *out);
extern "C" void *fn_8005631C(void *manager, int id);
extern "C" void fn_8004C018(void *object);

