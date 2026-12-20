// g3d_tmem.cpp: native C++ (nw4r::g3d::TlutRegionCallback).

typedef unsigned char GXBool;

struct GXTexObj {
    char pad[0x20];
};

struct GXTexRegion {
    char pad[0x10];
};

extern "C" GXTexRegion saaTexRegion_804E1368[48];
extern "C" int GXGetTexObjFmt(const GXTexObj* obj);
extern "C" GXBool GXGetTexObjMipMap(const GXTexObj* obj);

extern "C" unsigned int sTlutRegionNum_80557C1C;
extern "C" unsigned char saaTlutRegion_804E1668[][16];

// TlutRegionCallback(unsigned long)
void *TlutRegionCallback(unsigned long index)
{
    void *entry = 0;

    if (index < sTlutRegionNum_80557C1C) {
        entry = saaTlutRegion_804E1668[index];
    }
    return entry;
}
