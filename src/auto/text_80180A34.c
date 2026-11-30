#pragma cplusplus on
#pragma use_lmw_stmw on
#pragma optimize_for_size on

struct S80180A34Base {
    unsigned char pad[0x20];
};

class C80180A34 : public S80180A34Base {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14(int);
};

extern "C" C80180A34* fn_80180A94(void* self);

extern "C" void fn_80180A34(void* self, int idx)
{
    C80180A34* p = fn_80180A94(self);

    if (idx != -1) {
        p = *(C80180A34**)((char*)self + 0x40 + idx * 4);
    }
    if (p != 0) {
        p->v14(0);
    }
}

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
