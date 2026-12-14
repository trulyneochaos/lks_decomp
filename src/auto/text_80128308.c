// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int x, y, z; } IVec128308;
typedef struct { float x, y, z; } FVec128308;

void fn_80127C44(IVec128308*);

void fn_80127C44(IVec128308*);
void fn_8033878C(float*, float*);
extern float lbl_8055A65C;
void fn_80128308(unsigned char* p)
{
    FVec128308 v;

    if (*(int*)(p + 0x44) != 0) {
        fn_80127C44((IVec128308*)(p + 0x10));
        v.x = lbl_8055A65C * *(float*)(p + 0x10);
        v.y = lbl_8055A65C * *(float*)(p + 0x14);
        v.z = lbl_8055A65C * *(float*)(p + 0x18);
        fn_8033878C(&v.x, (float*)(p + 0x44));
    }
}
