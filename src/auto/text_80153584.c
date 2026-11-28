// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on
class Dispatch80153584 {
public:
    virtual void unk_0x08(); virtual void unk_0x0C(); virtual void unk_0x10(); virtual void unk_0x14();
    virtual void unk_0x18(); virtual void unk_0x1C(); virtual void unk_0x20(); virtual void unk_0x24();
    virtual void unk_0x28(); virtual void unk_0x2C(); virtual void unk_0x30(); virtual void unk_0x34();
    virtual void unk_0x38(); virtual void unk_0x3C(); virtual void unk_0x40(); virtual void unk_0x44();
    virtual void unk_0x48(); virtual void unk_0x4C(); virtual void unk_0x50(); virtual void unk_0x54();
    virtual void unk_0x58(); virtual void unk_0x5C(); virtual void unk_0x60(); virtual void unk_0x64();
    virtual void unk_0x68(); virtual void unk_0x6C(); virtual void unk_0x70(); virtual int unk_0x74();
};
#pragma cplusplus reset

typedef struct Vec80153584 {
    float x, y, z;
} Vec80153584;

typedef struct Obj80153584 {
    char pad[0x70];
    Vec80153584 pos;
    float unk_0x7C;
    float unk_0x80;
} Obj80153584;

void fn_80181554(void* q, Vec80153584 v, float f);

#pragma cplusplus on
extern "C" void fn_80153584(void* p, void* q)
{
    Obj80153584* o = (Obj80153584*)p;
    if (((Dispatch80153584*)p)->unk_0x74()) {
        fn_80181554(q, o->pos, o->unk_0x80);
    }
}
#pragma cplusplus reset
