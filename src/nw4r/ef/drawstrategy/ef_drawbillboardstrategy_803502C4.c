// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

 
typedef struct Vec2 { float x; float y; } Vec2;

extern float lbl_8055EA44;
extern float FrSqrt__Q24nw4r4mathFf(float);
void fn_803502C4(float *v, void *arg1, void *arg2)
{
    char *p = *(char **)arg1;
    int idx = *(unsigned short *)(p + 0x42);
    struct V { float x, y; };
    struct V *o = (struct V *)v;
    int *e = *(int **)((char *)arg2 + idx);

    while (e != 0) {
        if (*(int *)((char *)e + 0xc) == 1) {
            break;
        }
        e = *(int **)((char *)e + idx);
    }

    if (e != 0) {
        o->x = *(float *)((char *)e + 0xac) - *(float *)((char *)arg2 + 0xac);
        o->y = *(float *)((char *)e + 0xb0) - *(float *)((char *)arg2 + 0xb0);
    } else {
        o->x = *(float *)((char *)arg2 + 0xac) - *(float *)((char *)arg1 + 0xa4);
        o->y = *(float *)((char *)arg2 + 0xb0) - *(float *)((char *)arg1 + 0xac);
    }

    {
        float len = o->x * o->x + o->y * o->y;
        int ok = 0;

        if (len >= lbl_8055EA44) {
            float r = FrSqrt__Q24nw4r4mathFf(len);

            o->x *= r;
            o->y *= r;
            ok = 1;
        }
        if (!ok) {
            o->x = *(float *)((char *)arg1 + 0x98);
            o->y = *(float *)((char *)arg1 + 0x9c);
            v[2] = *(float *)((char *)arg1 + 0xa0);
        }
    }
}
