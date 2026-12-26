// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void fn_801C2008(void*, void*, int);
extern "C" void* fn_801917F4(void*);
extern "C" void fn_8019E7AC(void*, float, float);
extern "C" void fn_8019F194(void*, int, int);
extern "C" void fn_80068FB0(void*, void*);
extern "C" void __dt__Q34nw4r2ut5ColorFv(void*, int);
extern "C" void fn_8006901C(void*, int);
extern "C" void fn_8009CF94(void*, int);
extern "C" const float lbl_8055D1FC;
#pragma cplusplus on
extern "C" int fn_8029FCD0(char* self)
{
    class Component {
    public:
        virtual void Reserved() = 0;
        virtual void Reset() = 0;
        virtual void SetMode(int) = 0;
    };
    unsigned int state[4];
    ((Component*)(self + 0x7c))->Reset();
    fn_801C2008(self + 0x7c, self + 0x106c, 0x200);
    ((Component*)(self + 0x7c))->SetMode(9);
    void* object = fn_801917F4(self + 0x7c);
    fn_8019E7AC(object, lbl_8055D1FC, lbl_8055D1FC);
    fn_8019F194(state, 2, 0xff);
    fn_80068FB0(object, state);
    __dt__Q34nw4r2ut5ColorFv(state, -1);
    fn_8006901C(object, 0);
    fn_8009CF94(object, 0x11);
    return 1;
}
#pragma cplusplus reset
