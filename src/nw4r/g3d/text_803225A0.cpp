// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned int u32;

typedef struct G3dObjVt {
    void* p1;
    void* p2;
    void* p3;
    void* p4;
    void* p5;
    const char* (*GetTypeName)(void* pThis);
} G3dObjVt;

typedef struct G3dObj {
    G3dObjVt* mpVt;
} G3dObj;
