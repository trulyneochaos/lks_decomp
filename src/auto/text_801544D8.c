// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8007BA14(void*);

#pragma cplusplus on
class Unk801544D8V {
public:
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
};
#pragma cplusplus reset

void fn_801544D8(void* p) {
    (*(void (**)(void))(*(unsigned int*)*(unsigned int**)((char*)p + 0x8c) + 0x38))();
}

#pragma cplusplus on
extern "C" void fn_801544EC(void* p) {
    (*(Unk801544D8V**)((char*)p + 0x8c))->f11();
}
#pragma cplusplus reset
int fn_80154500(void* p) { return fn_8007BA14(*(void**)((char*)p + 0x8c)); }

int fn_8007BA5C(void*);
int fn_80154508(void* p) { return fn_8007BA5C(*(void**)((char*)p + 0x8c)); }

typedef struct Unk801544D8VT {
    void (*entry[0x20])(void);
} Unk801544D8VT;

typedef struct Unk801544D8Obj {
    Unk801544D8VT *vtbl;
} Unk801544D8Obj;

int fn_8007FD08(void*);
int fn_80154510(void* p) { return fn_8007FD08(*(void**)((char*)p + 0x8c)); }

void fn_80154518(void* p) {
    (*(void (**)(void))(*(unsigned int*)*(unsigned int**)((char*)p + 0x8c) + 0x64))();
}

