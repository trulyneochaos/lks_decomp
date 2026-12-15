// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec {
    float x;
    float y;
    float z;
} Vec;

typedef struct Vec3 {
    float x;
    float y;
    float z;
} Vec3;

extern float lbl_805591F8;
extern float lbl_80554FA0;
typedef void (*VFn0)(void *);
typedef void (*VFn1)(void *, void *);
typedef int (*VFnI)(void *);
void fn_800A00DC(Vec *out, void *arg)
{
    Vec v;
    void *q;
    void *obj;
    int result;

    if (*(void **)((char *)arg + 4) == 0) {
        out->x = out->y = out->z = lbl_805591F8;
        return;
    }
    if (*(void **)((char *)arg + 4) == 0) {
        v.x = v.y = v.z = lbl_805591F8;
    } else {
        q = *(void **)((char *)arg + 4);
        (*(void (*)(void *, Vec *))(*(void ***)q)[0x18])(q, &v);
    }
    if (*(void **)((char *)arg + 4) != 0) {
        q = *(void **)((char *)arg + 4);
        result = (*(int (*)(void *))(*(void ***)q)[0x10])(q);
    } else {
        result = 0;
    }
    switch (result) {
    case 1:
        if (*(void **)((char *)arg + 4) != 0) {
            q = *(void **)((char *)arg + 4);
            obj = (void *)(*(int (*)(void *))(*(void ***)q)[0x10])(q);
        } else {
            obj = 0;
        }
        if ((unsigned int)obj == 1) {
            obj = *(void **)((char *)arg + 4);
        } else {
            obj = 0;
        }
        if (obj != 0) {
            (*(void (*)(void *, Vec *))(*(void ***)obj)[0xc4])(obj, &v);
        }
        break;
    case 6:
    case 7:
    case 8:
    case 9:
        if (*(void **)((char *)arg + 4) != 0) {
            q = *(void **)((char *)arg + 4);
            obj = (void *)(*(int (*)(void *))(*(void ***)q)[0x10])(q);
        } else {
            obj = 0;
        }
        if ((unsigned int)obj >= 6 && (unsigned int)obj <= 0xa) {
            obj = *(void **)((char *)arg + 4);
        } else {
            obj = 0;
        }
        if (obj != 0) {
            (*(void (*)(void *, Vec *))(*(void ***)obj)[0xc4])(obj, &v);
        }
        break;
    case 3:
        if (*(void **)((char *)arg + 4) != 0) {
            q = *(void **)((char *)arg + 4);
            obj = (void *)(*(int (*)(void *))(*(void ***)q)[0x10])(q);
        } else {
            obj = 0;
        }
        if ((unsigned int)obj == 3) {
            obj = *(void **)((char *)arg + 4);
        } else {
            obj = 0;
        }
        if (obj != 0) {
            (*(void (*)(void *, Vec *))(*(void ***)obj)[0xc4])(obj, &v);
        }
        break;
    }
    v.y = v.y + lbl_80554FA0;
    *out = v;
}
