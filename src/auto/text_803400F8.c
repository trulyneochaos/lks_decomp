// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
static inline int is_heap_ptr(unsigned int v)
{
    int b5, b6, b7, b8, b9, b10;
    if (((v & 0xfffffff0u) + 0x80000000u) == 0)
        b10 = 0;
    if (b10 == 0)
        return 0;
    if (((v & 0xfffffe00u) + 0x7f000000u) == 0)
        b10 = 0;
    if (b10 == 0)
        return 0;
    return 1;
}
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801C2008(void*, void*, int);
extern "C" void fn_80069134(void*, int);
extern "C" void fn_8006901C(void*, int);
extern "C" void fn_8019F194(void*, int, int);
extern "C" void fn_80068FB0(void*, void*);
extern "C" void fn_80069040(void*, void*);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern "C" char lbl_804976A7[];
extern "C" char lbl_80497674[];
extern "C" const float lbl_8055E6E0;
#pragma cplusplus on
extern "C" const float lbl_8055E5C0;
#pragma cplusplus on
#pragma cplusplus on
extern "C" void fn_803400F8(char* self, int arg)
{
    class Component {
    public:
        virtual void Reserved() = 0;
        virtual void Reset() = 0;
        virtual void SetMode(int) = 0;
    };
    int pad;
    unsigned int state[4];
    char* object;
    *(int*)(self + 4) = arg;
    ((Component*)(self + 8))->Reset();
    fn_801C2008(self + 8, self + 0xff8, 0x200);
    ((Component*)(self + 8))->SetMode(9);
    object = self + 0x18;
    fn_80069134(object, 1);
    fn_8006901C(object, 2);
    fn_8019F194(state, 2, 0xff);
    fn_80068FB0(object, state);
    if (!is_heap_ptr((unsigned int)object))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804976A7, 0x5d, lbl_80497674, object);
    *(float*)(object + 0x54) = lbl_8055E5C0;
    fn_8019F194(state, 1, 0xff);
    fn_80069040(object, state);
    *(unsigned char*)(self + 0x11f8) = 0;
    *(unsigned char*)(self + 0x11f9) = 0;
    pad = 0;
}
#pragma cplusplus reset
