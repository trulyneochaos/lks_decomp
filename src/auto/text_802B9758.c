// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef float f32;
extern float lbl_8055D8B8;
int fn_8012EDDC(void);

typedef struct {
    char pad[4];
    float m4;
    float m8;
    unsigned int mC;
    float m10;
    float m14;
} T;
void fn_802B9758(void *arg0)
{
    f32 zero = lbl_8055D8B8;
    if (zero == *(f32*)((char*)arg0 + 4)) {
        *(int*)((char*)arg0 + 0xc) = (*(int*)((char*)arg0 + 0xc) + fn_8012EDDC() % 3 + 1) & 3;
        *(f32*)((char*)arg0 + 4) = *(f32*)((char*)arg0 + 0x14) * fn_8007231C() + *(f32*)((char*)arg0 + 0x10);
    }
    if (zero != *(f32*)((char*)arg0 + 4)) {
        f32 v = *(f32*)((char*)arg0 + 4) - *(f32*)((char*)arg0 + 8);
        *(f32*)((char*)arg0 + 4) = v;
        if (v < zero) {
            *(f32*)((char*)arg0 + 4) = zero;
        }
    }
}
