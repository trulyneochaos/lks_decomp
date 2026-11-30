// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    float x, y;
} Vec2;

typedef struct {
    Vec2 xy;
    float z;
} Vec3;

void fn_80058E08(void* self, const Vec3* src);
void fn_80058FF4(void* self, Vec3* v);
void fn_800591F8(void* self, float value);
int fn_80092950(void* self, void* obj, Vec3* src)
{
    Vec3 v = *src;

    fn_80058E08(obj, &v);
    fn_80058FF4(obj, (Vec3*)((unsigned char*)self + 0x24));
    fn_800591F8(obj, *(float*)((unsigned char*)self + 0x34));
    return 0;
}
