// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

struct TransformVector {
    float x, y, z;
};

class TransformSource {
public:
    virtual void Slot08();
    virtual void Slot0C();
    virtual void Slot10();
    virtual void Slot14();
    virtual void GetVector(TransformVector *);
};

extern "C" void fn_8004FDF0(TransformSource *, TransformVector *);
extern "C" void fn_8004BFF4(void *, void *, void *);
extern "C" void fn_8004FE90(TransformSource *self, void *dst)
{
    TransformVector second;
    TransformVector first;
    fn_8004FDF0(self, &first);
    self->GetVector(&second);
    fn_8004BFF4(dst, &second, &first);
}
