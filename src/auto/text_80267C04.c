// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
} Vec3;

extern void *fn_80122A28(void *self, int a, int type);
extern void fn_80263548(Vec3 *out, void *obj);
extern float PSVECMag(const Vec3 *v);
