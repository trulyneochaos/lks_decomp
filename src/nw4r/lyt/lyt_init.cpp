// lyt_init.cpp: native C++ (nw4r::lyt::LytInit).
extern "C" {
void OSRegisterVersion(const char* version);
extern const char lbl_80556FA8[];
}

namespace nw4r {
namespace lyt {

// nw4r::lyt::LytInit()
void LytInit() {
    OSRegisterVersion(lbl_80556FA8);
    *(unsigned int*)0xE4 = (4 << 16) | 4;
    *(unsigned int*)0xE5 = (5 << 16) | 5;
    *(unsigned int*)0xE6 = (6 << 16) | 6;
    *(unsigned int*)0xE7 = (7 << 16) | 7;
}

}  // namespace lyt
}  // namespace nw4r
