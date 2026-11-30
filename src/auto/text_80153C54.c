#pragma cplusplus on
struct Base80153C54 { char pad[0x20]; };
class VObj80153C54 : public Base80153C54 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(int);
};
struct Holder80153C54 { int *flags; VObj80153C54 *items; };
extern int lbl_80555B10;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" void fn_80153C54(Holder80153C54 *self, int i)
{
    if (i < 0 || i >= lbl_80555B10) {
        return;
    }
    self->items[i].v14(0);
    self->flags[i] = 0;
}
