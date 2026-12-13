// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class PositionSource;
struct Position {
    float x, y, z;
};
typedef struct Vec3f {
    float x, y, z;
} Vec3f;
extern "C" void *fn_802644B4(void *arg);
extern "C" void fn_80263318(void *self, void *arg);
extern "C" void fn_800ECDB4(void *dest, float f);
extern "C" const float lbl_8055E83C;

extern "C" void fn_80344EF0(Position *pos, char *self, int a, int b)
{
    float v[6];
    char *p = (char *)fn_802644B4(self);

    fn_800ECDB4(v, *(float *)(self + 0x4c4));
    for (int i = 0; i < 3; i++) {
        v[i + 3] = v[i] * 10.0f;
    }
    fn_80263318(&v[3], p);
    pos->x = v[0] + v[3];
    pos->y = v[1] + v[4];
}
