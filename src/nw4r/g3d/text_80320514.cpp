// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

namespace nw4r {
namespace g3d {

class ScnObj {
public:
    static char TYPE_NAME[];
};

} // namespace g3d
} // namespace nw4r

extern "C" void *fn_80320514(void)
{
    return nw4r::g3d::ScnObj::TYPE_NAME;
}
