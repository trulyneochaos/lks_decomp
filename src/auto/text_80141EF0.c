// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void* fn_801336B4(void* self, int* p);
extern "C" unsigned long fn_8014A978(void);
extern "C" int fn_8014B214(char* p, int i);
extern "C" void fn_8014A2B4(void* p, int a, int b);

class Disp_80141EF0 {
public:
    virtual void v08();
    virtual void v0C();
    virtual int v10();
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" int fn_80141EF0(char* self, int arg)
{
    int local = arg;
    unsigned int cond = fn_801336B4(self, &local) != 0;
    short v = (short)(*(Disp_80141EF0**)(self + 0x10))->v10();
    fn_8014A2B4((void*)fn_8014B214((char*)fn_8014A978(), v), 1, cond);
    return 0;
}
#pragma cplusplus reset
