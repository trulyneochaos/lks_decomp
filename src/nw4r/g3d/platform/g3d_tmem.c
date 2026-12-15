#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char GXBool;

typedef struct GXTexObj {
    char pad[0x20];
} GXTexObj;

typedef struct GXTexRegion {
    char pad[0x10];
} GXTexRegion;

extern GXTexRegion saaTexRegion_804E1368[48];

int GXGetTexObjFmt(const GXTexObj* obj);
GXBool GXGetTexObjMipMap(const GXTexObj* obj);

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int sTlutRegionNum_80557C1C;
extern unsigned char saaTlutRegion_804E1668[][16];
// TlutRegionCallback(unsigned long)
void *TlutRegionCallback__FUl(unsigned int index)
{
    void *entry = 0;

    if (index < sTlutRegionNum_80557C1C) {
        entry = saaTlutRegion_804E1668[index];
    }
    return entry;
}
#pragma pop
