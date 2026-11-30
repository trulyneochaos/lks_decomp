// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern void fn_801813B0(void* self, void* out);
extern float fn_8016F998(void* p);
extern void* fn_801BB5A8(void);
extern void fn_801BBF60(void* a, float f, void* out);

int fn_80173868(char* self, int mode)
{
    Vec3 t;
    Vec3 u;
    float f;

    if (mode != 4)
        return 0;
    fn_801813B0(self, &t);
    f = fn_8016F998(self + 0x18);
    u = t;
    fn_801BBF60(fn_801BB5A8(), f, &u);
    return 1;
}
