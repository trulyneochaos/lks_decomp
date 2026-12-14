// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern void* lbl_80556928;
extern const float lbl_8055E088;
extern const float lbl_8055E0A0;
extern Vec3* fn_8004CCE0(Vec3*, float, float, float);
extern int fn_8029FA08(void*, int, int, void*, int, int, Vec3*, float);

void fn_802E78F0(char* self)
{
    Vec3 v;
    Vec3 tmp;

    if (*(int*)(self + 0x66c) == 0) {
        v = *fn_8004CCE0(&tmp, lbl_8055E088, lbl_8055E088, lbl_8055E088);
        if (fn_8029FA08(self, 0x49, 2, (void*)lbl_80556928, 0, 3, &v, lbl_8055E0A0) != 0) {
            *(int*)(self + 0x10) = 3;
        }
    }
}
