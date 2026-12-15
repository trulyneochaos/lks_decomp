// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } V3;
typedef struct { char pad[0x3c]; V3 pos; char pad2[0xc]; char flag; } Obj;
extern float lbl_8055D0C8;
void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(void*);
void fn_802894FC(char* p)
{
    V3 v;
    float z;
    MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(p);
    z = lbl_8055D0C8;
    v.x = z;
    v.y = z;
    v.z = z;
    *(char*)(p + 0x58) = 1;
    ((V3*)(p + 0x3c))->x = v.x;
    ((V3*)(p + 0x3c))->y = v.y;
    ((V3*)(p + 0x3c))->z = v.z;
}
