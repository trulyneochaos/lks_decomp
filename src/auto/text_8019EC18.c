// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
extern "C" void* fn_801917F4(void*);
extern "C" void* fn_8006C9F0(void);
extern "C" void fn_80190C40(void*, void*);
extern "C" void SetupGX__Q34nw4r2ut10CharWriterFv(void*);
extern "C" void fn_8019ED18(void*, float);
extern "C" void fn_8019E7AC(void*, float, float);
extern "C" void fn_8006901C(void*, int);
extern "C" void fn_8019F194(void*, int, int);
extern "C" void fn_8009CF94(void*, int);
extern "C" void fn_8016534C(void*, void*);
extern "C" void fn_80068FB0(void*, void*);
extern "C" void __dt__Q34nw4r2ut5ColorFv(void*, int);
extern "C" void fn_80069040(void*, void*);
extern "C" const float lbl_8055B590;
extern "C" const float lbl_8055B58C;
#pragma cplusplus on
extern "C" void fn_8019EC18(char* self)
{
    class Component {
    public:
        virtual void Reserved() = 0;
        virtual void Reset() = 0;
        virtual void SetMode(int) = 0;
    };
    unsigned int a;
    unsigned int b;
    unsigned int c;
    ((Component*)(self + 0xbe8))->SetMode(9);
    void* object = fn_801917F4(self + 0xbe8);
    fn_80190C40(object, fn_8006C9F0());
    SetupGX__Q34nw4r2ut10CharWriterFv(object);
    fn_8019ED18(object, lbl_8055B590);
    fn_8019E7AC(object, lbl_8055B58C, lbl_8055B58C);
    fn_8006901C(object, 2);
    fn_8019F194(&a, 2, 0xff);
    fn_8009CF94(object, 0);
    fn_8016534C(&b, &a);
    fn_80068FB0(object, &b);
    __dt__Q34nw4r2ut5ColorFv(&b, -1);
    fn_8019F194(&c, 0, 0xff);
    fn_80069040(object, &c);
    __dt__Q34nw4r2ut5ColorFv(&c, -1);
    __dt__Q34nw4r2ut5ColorFv(&a, -1);
}
#pragma cplusplus reset
