// Code of main that had no source file yet: decomp.wtf gave it this one.

typedef struct Vec3f {
    float x;
    float y;
    float z;
} Vec3f;

unsigned long fn_80166698(void);
unsigned long fn_80166CB8(unsigned long self, int size);
void *fn_80165BB0(void *self, int id);
extern int lbl_80555D14;

void fn_80197430(Vec3f *out)
{
    Vec3f v;
    unsigned long obj = fn_80166CB8(fn_80166698(), 8);

    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    if (obj == 0) {
        out->x = v.x;
        out->y = v.y;
        out->z = v.z;
    } else {
        Vec3f *p = fn_80165BB0((void *)obj, lbl_80555D14);
        out->x = p->x;
        out->y = p->y;
        out->z = p->z;
    }
}

