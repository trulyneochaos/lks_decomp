// lyt_resourceAccessor.cpp: native C++ (nw4r::lyt::ResourceAccessor).
#include <cstddef>

typedef unsigned int u32;

namespace nw4r {
namespace ut {
class Font;
}

namespace lyt {

class __declspec(novtable) ResourceAccessor {
public:
    ResourceAccessor();
    virtual ~ResourceAccessor();

    virtual void* GetResource(u32 type, const char* name, u32* pSize = 0) = 0;
    virtual ut::Font* GetFont(const char* name);
};

}  // namespace lyt
}  // namespace nw4r

extern "C" {
extern char lbl_804B1AC8[];
}

namespace nw4r {
namespace lyt {

// nw4r::lyt::ResourceAccessor::~ResourceAccessor()
ResourceAccessor::~ResourceAccessor() {}

// nw4r::lyt::ResourceAccessor::ResourceAccessor()
ResourceAccessor::ResourceAccessor()
{
    *(void**)this = lbl_804B1AC8;
}

}  // namespace lyt
}  // namespace nw4r
