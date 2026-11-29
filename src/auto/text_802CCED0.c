// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Base802CCED0 { char pad[0x20]; };
class VObj802CCED0 : public Base802CCED0 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(int);
};
typedef void (*VFn802CCED0)(void*, int);
typedef struct Vtbl802CCED0 { VFn802CCED0 fn[8]; } Vtbl802CCED0;
typedef struct Obj802CCED0 { char pad[0x20]; Vtbl802CCED0* vt; } Obj802CCED0;
extern "C" int fn_8010C6F4(void);
extern "C" void fn_802CCED0(char* p) {
    int r = fn_8010C6F4();
    VObj802CCED0* o;
    if (r != 0) {
        o = *(VObj802CCED0**)(p + 0x1c);
        if (o != 0) {
            o->v14(r);
        }
    }
}
