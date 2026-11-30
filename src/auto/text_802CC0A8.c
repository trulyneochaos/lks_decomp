// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on
struct Base802CC0A8 { char pad[0x20]; };
class VObj802CC0A8 : public Base802CC0A8 {
public:
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14(void*);
};
extern "C" void* lbl_80557BA0;
extern "C" void fn_802CA270(void* p);

extern "C" void fn_802CC0A8(void) {
    char* g = (char*)lbl_80557BA0;
    if (g != 0) {
        VObj802CC0A8* o;
        fn_802CA270(g + 0x14c);
        fn_802CA270(g + 0x170);
        o = *(VObj802CC0A8**)g;
        if (o != 0) {
            o->v14(*(void**)(g + 4));
        }
    }
    lbl_80557BA0 = 0;
}
