// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_80155000(void* p) { return *(void**)((char*)p + 0x8c) != 0; }

#pragma cplusplus on
extern "C" void fn_80155014(void* p) {
    class Unk80155014V {
    public:
        virtual void f0() = 0;
        virtual void f1() = 0;
        virtual void f2() = 0;
        virtual void f3() = 0;
        virtual void f4() = 0;
        virtual void f5() = 0;
        virtual void f6() = 0;
        virtual void f7() = 0;
        virtual void f8() = 0;
        virtual void f9() = 0;
        virtual void f10() = 0;
        virtual void f11() = 0;
    };
    (*(Unk80155014V**)((char*)p + 0x8c))->f11();
}
#pragma cplusplus reset

