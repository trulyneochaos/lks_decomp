// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

typedef struct {
    char pad0[0x90];
    float x, y, z;
    char pad1[0xc];
    float scale;
} Obj80127F10;

extern const float lbl_8055A64C;
extern void fn_8004BFD8(float *, const float *, float);
extern void fn_800724AC(float *);
void fn_80127F10(Obj80127F10 *self, const float *v)
{
    unsigned int t[3];

    t[0] = ((const unsigned int *)v)[0];
    t[1] = ((const unsigned int *)v)[1];
    t[2] = ((const unsigned int *)v)[2];
    fn_8004BFD8(&self->x, (const float *)t, self->scale);
    fn_800724AC(&self->x + 3);
}
