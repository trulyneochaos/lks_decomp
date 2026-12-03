// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } Vec3;

extern int fn_802647E8(void *self, int id, Vec3 *pos, float f);
int fn_80119FC4(char *self, const Vec3 *pos)
{
    int r = -1;
    if (self[0xc09] < 6) {
        Vec3 v = *pos;
        r = fn_802647E8(self, 0xC3A1, &v, 1.0f);
        *(int *)(self + self[0xc09] * 4 + 0xc0c) = r;
        self[0xc09]++;
    }
    return r;
}
