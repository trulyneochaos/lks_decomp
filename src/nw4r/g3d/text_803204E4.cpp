// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

namespace {
class Dispatch803204E4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual const char* call();
};
} // namespace

extern "C" const char* fn_803204E4(Dispatch803204E4* self) {
    return self->call() + 4;
}
