// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4;

extern void fn_8004BDB4(float*, const float*);
extern const float lbl_80559BA8;
extern void fn_8004BDB4(float*, const float*);
int fn_800D8E28(char* self, float a, float b, float c, float d) {
    Vec4 v;
    fn_8004BDB4((float*)(self + 0x38), (const float*)&v);
    *(float*)(self + 0x24) = a;
    *(float*)(self + 0x28) = b;
    *(float*)(self + 0x2c) = c;
    *(float*)(self + 0x44) = d;
    self[0x20] = 0;
    *(float*)(self + 0x30) = lbl_80559BA8;
    return 1;
}
