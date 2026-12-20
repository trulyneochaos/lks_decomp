// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x, y, z;
} Vec3;


typedef struct {
    unsigned char pad_0x00[0x24];
    Vec3 out;
    Vec3 pos;
    Vec3 off;
    unsigned char pad_0x48[0x100];
    unsigned char field_0x148;
} Thing;
// probe2

#define LKS_X lks_helper(0, 0)
static inline void lksT2(register float* m, register const float* v)
{
    m[0] = v[0];
}

static inline void vec3Add(register const Vec3* a, register const Vec3* b, register Vec3* dst)
{
    register float v2;
    register float v1;
    register float v0;
#ifdef __MWERKS__
    asm {
        psq_l   v2, 0(a), 0, 0
        psq_l   v1, 0(b), 0, 0
        ps_add  v0, v2, v1
        psq_l   v2, 8(a), 1, 0
        psq_l   v1, 8(b), 1, 0
        psq_st  v0, 0(dst), 0, 0
        ps_add  v0, v2, v1
        psq_st  v0, 8(dst), 1, 0
    }
#else
    dst->x = a->x + b->x;
    dst->y = a->y + b->y;
    dst->z = a->z + b->z;
#endif
}

extern int fn_8008A0C0(void* p);
void fn_80058E08(Thing* self, const Vec3* src)
{
    self->pos.x = src->x;
    self->pos.y = src->y;
    self->pos.z = src->z;
    if (self->field_0x148)
        return;
    vec3Add(&self->pos, &self->off, &self->out);
}

void fn_80058E50(Thing* self, const Vec3* src)
{
    float x = src->x;
    float y = src->y;
    self->pos.x = x;
    self->pos.y = y;
    self->pos.z = src->z;
    vec3Add(&self->pos, &self->off, &self->out);
}

int fn_80058E8C(void* self)
{
    return fn_8008A0C0(*(void**)((unsigned char*)self + 0x9c));
}

void fn_80058E94(void* self, void* dst)
{
    unsigned char* p = (unsigned char*)self;
    float* s = (float*)(p + 0x30);
    float* d = (float*)dst;
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}

void fn_80058EB0(Thing* self, const Vec3* src)
{
    self->off.x = src->x;
    self->off.y = src->y;
    self->off.z = src->z;
}
extern int asm_probe;
static inline void probeAsm2(register int* p) { *p = 0; }
void fn_probeUse(int* p) { probeAsm2(p); }
static inline void probeAsm3(register int* p) {
    *p = 1;
}
