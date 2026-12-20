// lyt_texMap.cpp: native C++ (nw4r::lyt::TexMap).
struct TPLPalette;

namespace nw4r {
namespace lyt {

class TexMap {
public:
    void Set(TPLPalette* pPalette, unsigned long index);
};

}  // namespace lyt
}  // namespace nw4r

extern "C" {
extern void TPLBind(TPLPalette*);
extern void* TPLGet(TPLPalette*, int);
extern void fn_8038A3F4(void*, void*);
}

namespace nw4r {
namespace lyt {

// nw4r::lyt::TexMap::Set(TPLPalette*, unsigned long)
void TexMap::Set(TPLPalette* pPalette, unsigned long index) {
    unsigned int* pal = (unsigned int*)pPalette;

    if (pal[2] < 0x80000000u) {
        TPLBind(pPalette);
    }
    fn_8038A3F4(this, TPLGet(pPalette, index));
}

}  // namespace lyt
}  // namespace nw4r
