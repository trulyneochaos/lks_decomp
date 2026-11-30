// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;

typedef struct {
    unsigned char pad_0x00[0x48];
    Vec3 out;
    Vec3 pos;
    Vec3 off;
    unsigned char pad_0x6c[0xdd];
    unsigned char field_0x149;
} Thing;

extern void fn_80089904(Vec3 *v);

void fn_80058FF4(Thing *self, const Vec3 *src)
{
    int i;

    self->pos.x = src->x;
    self->pos.y = src->y;
    self->pos.z = src->z;
    fn_80089904(&self->pos);
    if (self->field_0x149 == 0) {
        for (i = 0; i < 3; i++)
            ((float *)&self->out)[i] = ((float *)&self->pos)[i] + ((float *)&self->off)[i];
        fn_80089904(&self->out);
    }
}
