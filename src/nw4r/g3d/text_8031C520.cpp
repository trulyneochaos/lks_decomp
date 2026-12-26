// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

namespace {
class Dispatch8031C520 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual unsigned int call();
};
} // namespace

extern "C" unsigned int fn_8031C520(Dispatch8031C520* self) {
    return self->call() + 4;
}
