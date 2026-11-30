#pragma cplusplus on

#define V1(n) virtual void v##n();
#define V8(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3) V1(n##4) V1(n##5) V1(n##6) V1(n##7)

class Obj {
public:
    V8(a) V8(b) V8(c) V8(d) V8(e) V8(f) V8(g) V8(h)
    V1(i0) V1(i1) V1(i2) V1(i3) V1(i4) V1(i5)
    virtual void v120();
};

extern "C" int fn_8012E80C(void *);
extern "C" int fn_8012E890(void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern "C" int fn_80058668(void *self, int id)
{
    char *p = *(char **)((char *)self + 0x3ba8);
    unsigned int i;

    for (i = 0; i < 0xdc; i++) {
        if (fn_8012E80C(p) != 0 && id == fn_8012E890(p)) {
            ((Obj *)p)->v120();
            return 1;
        }
        p += 0x170;
    }
    return 0;
}
#pragma pop
