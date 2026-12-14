// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8004E634(void *p);

extern void fn_80059BA8(float *dst, const float *a, const float *b);
extern void fn_8004BDB4(void *dst, const void *src);
extern void fn_80072780(void *out, void *in);
extern float Atan2FIdx__Q24nw4r4mathFff(float y, float x);
extern float fn_8004E634(void *p);
extern int fn_8008D1F8(float *out, float a, float b, float c, float d);
extern void fn_8004E590(void *self, float f);
extern const float lbl_80559480;
extern const float lbl_80559488;
extern const float lbl_805594D8;
extern const float lbl_80559708;
extern char lbl_8046361D[];
int fn_800D4CB0(char *self, void *a, void *b)
{
    float pos[3];
    float dir[3];
    float v[3];
    float ang;
    float out;
    int r;
    typedef void (*PutFn)(void *, const char *, int);

    (*(void (**)(void *, float *))(*(int *)a + 0x18))(a, pos);
    (*(void (**)(void *, float *))(*(int *)b + 0x18))(b, dir);
    fn_80059BA8(v, dir, pos);
    fn_8004BDB4(v, v);
    fn_80072780(v, v);
    ang = lbl_80559480 * Atan2FIdx__Q24nw4r4mathFff(v[1], v[0]);
    fn_8004E634(self);
    out = lbl_80559488;
    r = fn_8008D1F8(&out, ang, lbl_805594D8, lbl_80559708, 0.0f);
    if (r == 0) {
        (*(PutFn *)(*(int *)self + 0x38))(self, lbl_8046361D + 0xc6, 0x10);
    } else {
        (*(PutFn *)(*(int *)self + 0x38))(self, lbl_8046361D + 0x158, 0x10);
    }
    fn_8004E590(self, out);
    return r;
}
