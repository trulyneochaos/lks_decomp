// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8010B710(char *self, const float *v, float w);
void fn_802CCB7C(char *self, const float *v)
{
    struct Vec3 { float x, y, z; };
    ((void (*)(char *, struct Vec3))fn_8010B710)(self + 0x10, *(const struct Vec3 *)v);
}
