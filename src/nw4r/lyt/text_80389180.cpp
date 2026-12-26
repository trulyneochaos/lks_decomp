// text_80389180.cpp: native C++ (pane animation dispatch).
extern "C" {
extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* msg, ...);
extern char lbl_80493080[];
}

namespace {
class Drawable {
public:
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3(char*, void*, void*);
};
} // namespace

extern "C" void fn_80389180(char* a, char* b, void* c, void* d) {
    if (b == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493080, 0x253, lbl_80493080 + 0x124);
    }
    reinterpret_cast<Drawable*>(b)->f3(a, c, d);
}
