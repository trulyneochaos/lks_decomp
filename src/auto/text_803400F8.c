// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
static inline int is_heap_ptr(unsigned int v)
{
    if ((v & 0xff000000) != 0x80000000) {
        if ((v & 0xff800000) != 0x81000000) return 0;
    }
    if ((v & 0xf8000000) != 0x90000000) return 0;
    if ((v & 0xff000000) != 0xc0000000) return 0;
    if ((v & 0xff800000) != 0xc1000000) return 0;
    if ((v & 0xf8000000) != 0xd0000000) return 0;
    if ((v & 0xffffc000) != 0xe0000000) return 0;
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
extern "C" void fn_803400F8(char* self, int arg)
{
    class Component {
    public:
        virtual void Reserved() = 0;
        virtual void Reset() = 0;
        virtual void SetMode(int) = 0;
    };
    unsigned int state[4];
    unsigned int state2[4];
    int b4 = 1, b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1;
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
    if ((unsigned int)object + 0x80000000u == 0)
        b9 = 0;
    if (b9) {
        if ((unsigned int)object + 0x7f000000u == 0)
            b9 = 0;
        if (!b9) {
            if ((((unsigned int)object & 0xffffffe0) + 0x70000000u) == 0)
                b8 = 0;
            if (b8) {
                if ((unsigned int)object + 0x40000000u == 0)
                    b7 = 0;
                if (b7) {
                    if ((((unsigned int)object & 0xfffffe00) + 0x3f000000u) == 0)
                        b6 = 0;
                    if (b6) {
                        if ((((unsigned int)object & 0xffffffe0) + 0x30000000u) == 0)
                            b5 = 0;
                        if (b5) {
                            if ((((unsigned int)object & 0xffffc000) + 0x20000000u) == 0)
                                b4 = 0;
                        }
                    }
                }
            }
        }
    }
    if (!b4)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804976A7, 0x5d, lbl_80497674, object);
    *(float*)(object + 0x54) = lbl_8055E6E0;
    fn_8019F194(state2, 1, 0xff);
    fn_80069040(object, state2);
    *(unsigned char*)(self + 0x11f8) = 0;
    *(unsigned char*)(self + 0x11f9) = 0;
}
#pragma cplusplus reset
