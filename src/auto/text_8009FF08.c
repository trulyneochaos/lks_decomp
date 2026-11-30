// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class V9FF08 {
public:
    virtual void v0(); virtual void v1(); virtual unsigned v2();
};
struct S9FF08 { int pad; V9FF08 *child; };

extern "C" V9FF08 *fn_8009FF08(S9FF08 *s) {
    unsigned t;
    if (s->child != 0) {
        t = s->child->v2();
    } else {
        t = 0;
    }
    if (t == 3) {
        return s->child;
    }
    return 0;
}
