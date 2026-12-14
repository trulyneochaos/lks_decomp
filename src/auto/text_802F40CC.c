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

