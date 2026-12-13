// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
extern "C" void RemoveResource__Q34nw4r2ut7ResFontFv(int, void*);
struct Base8006C944 {
    char pad[0x20];
};
class V8006C944 : public Base8006C944 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(int);
};

extern "C" void fn_8006C944(char* self, V8006C944* obj, unsigned int idx)
{
    if (idx < 8) {
        int* slot = (int*)(self + idx * 4 + 4);
        if (*slot != 0 && obj != 0) {
            RemoveResource__Q34nw4r2ut7ResFontFv(*slot, obj);
            obj->v3(*slot);
            *slot = 0;
        }
    }
}
