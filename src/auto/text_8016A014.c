// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3;

typedef struct { float x, y, z; float w; } V4;
typedef struct {
    unsigned char unk_0[0x10];
    void* p10;
    V3* p14;
} UnkStruct;

extern float lbl_8055ACF4;
void fn_8016A014(UnkStruct* s, V3* v)
{
    V3 tmp;
    float x, y, z, f;

    if (s->p10 == 0) {
        return;
    }
    if (s->p14 == 0) {
        return;
    }

    f = -v->x;
    s->p14->x = lbl_8055ACF4;
    s->p14->y = lbl_8055ACF4;
    s->p14->z = f;

    x = s->p14->x;
    y = s->p14->y;
    z = s->p14->z;
    tmp.x = x;
    tmp.y = y;
    tmp.z = z - v->x;

    s->p14->x = tmp.x;
    s->p14->y = tmp.y;
    s->p14->z = tmp.z;
}
