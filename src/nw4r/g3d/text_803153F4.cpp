// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

namespace nw4r {
namespace g3d {
namespace G3DState {

void Invalidate(unsigned long flag);

} // namespace G3DState
} // namespace g3d
} // namespace nw4r

extern "C" {
void fn_802F375C(void *, unsigned int);
void fn_803153FC(int *p);
}

extern "C" void fn_803153F4(void)
{
    nw4r::g3d::G3DState::Invalidate(0x7ff);
}
