// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj80150410 {
    void **vtable;
} Obj80150410;

#pragma pack(2)

typedef struct Self80150410 {
    Obj80150410 *obj;      /* 0x0 */
    char pad[0x180];
    float limit;           /* 0x184 */
    float vecs[32][3];     /* 0x18c */
    short idx;             /* 0x18a */
} Self80150410;

#pragma pack(2)

extern float PSVECSquareDistance(float *a, float *b);
extern void fn_8004BDB4(float *dst, const float *src);
void fn_80150410(Self80150410 *self)
{
    float buf[3];
    Obj80150410 *obj;

    if (self->obj) {
        float *v;
        short idx;

        obj = self->obj;
        idx = self->idx;
        v = self->vecs[idx];
        ((void (*)(Obj80150410 *, float *))obj->vtable[12])(obj, buf);
        if (PSVECSquareDistance(v, buf) >= self->limit) {
            idx = self->idx + 1;
            self->idx = idx;
            if (idx >= 0x20)
                self->idx = 0;
            fn_8004BDB4(self->vecs[self->idx], buf);
        }
    }
}
