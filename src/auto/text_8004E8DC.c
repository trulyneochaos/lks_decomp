// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
class Obj28C {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
};
extern "C" void fn_8008877C(char* p);
extern "C" void* fn_8007BA14(char* p);
extern "C" void* fn_8007BA5C(char* p);
extern "C" void fn_8004E8DC(char* self);
extern "C" void fn_8004E8F0(char* self);
extern "C" void fn_8004E918(char* self);
extern "C" void* fn_8004E924(char* p);
extern "C" void* fn_8004E92C(char* p);
extern "C" void fn_8004E934(char* self);
extern "C" void fn_8004E948(char* self);
void fn_8004E8DC(char* self) {
    void** vt = *(void***)(*(char**)(self + 0x28c));
    ((void (*)(void))vt[10])();
}

void fn_8004E8F0(char* self) {
    void** vt = *(void***)(*(char**)(self + 0x28c));
    ((void (*)(void))vt[14])();
}

void fn_8004E904(char* self) {
    void** vt = *(void***)(*(char**)(self + 0x28c));
    ((void (*)(void))vt[24])();
}

void fn_8004E918(char* self) {
    fn_8008877C(*(char**)(self + 0x28c) + 0x138);
}

void* fn_8004E924(char* p) {
    return fn_8007BA14(p + 0x18);
}

extern void* fn_8007BA5C(char* p);
void* fn_8004E92C(char* p) {
    return fn_8007BA5C(p + 0x18);
}

void fn_8004E934(char* self) { (*(Obj28C**)(self + 0x28c))->v11(); }

void fn_8004E948(char* self) { (*(Obj28C**)(self + 0x28c))->v10(); }

