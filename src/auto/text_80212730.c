// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern char *fn_80165BB0(void *, const char *);
extern char *lbl_805560B8;
extern float lbl_8055C1A4;

typedef struct Vec3 { float x, y, z; } Vec3;

void fn_80212730(Vec3 *out, void **self)
{
    Vec3 v;
    void *obj;
    v.z = v.y = v.x = 0.0f;
    obj = self[1];
    if (!obj) {
        *out = v;
        return;
    }
    obj = (void *)fn_80166CB8(obj, 3);
    if (!obj) {
        *out = v;
        return;
    }
    *out = *(Vec3 *)fn_80165BB0(obj, lbl_805560B8);
}
