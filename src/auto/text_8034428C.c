// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec2 { float x, y, z; } Vec2;
typedef struct Vec3 { float x, y, z, w; } Vec3;
typedef struct Vec3N { float x, y, z, w; } Vec3N;
typedef struct Obj8034428C Obj8034428C;
typedef struct VT8034428C { char pad[0x80]; float (*f)(Obj8034428C *); } VT8034428C;
struct Obj8034428C { VT8034428C *vt; };
extern Obj8034428C *fn_802644B4(void *arg);
extern char *fn_800AEE70(void);
extern int fn_80264564(void *arg);
extern void fn_800ED42C(Vec3 *dst, Vec3 *src, float f);
extern float PSVECMag(const Vec3N *v);
extern void PSVECNormalize(const Vec3N *src, Vec3N *dst);
extern void PSVECCrossProduct(const Vec3N *a, const Vec3N *b, Vec3N *out);
extern float lbl_8055E808;
extern float lbl_8055E80C;
extern float lbl_8055E810;
extern float lbl_8055E814;
extern float lbl_8055E818;
extern float lbl_8055E81C;
extern double lbl_8055E820;
extern double lbl_8055E828;

static inline void vec_sub_b(Vec3N *dst, const Vec3N *a, const Vec3N *b)
{
	dst->x = a->x - b->x;
	dst->y = a->y - b->y;
	dst->z = a->z - b->z;
}

static inline void vec_scale_b(Vec3N *dst, float s)
{
	dst->x = dst->x * s;
	dst->y = dst->y * s;
	dst->z = dst->z * s;
}

static inline void vec_add_b(Vec3N *dst, const Vec3N *a, const Vec3N *b)
{
	dst->x = a->x + b->x;
	dst->y = a->y + b->y;
	dst->z = a->z + b->z;
}

void fn_8034428C(Vec3 *out, Obj8034428C *self)
{
	Obj8034428C *p = fn_802644B4(self);
	char *g = fn_800AEE70();
	Vec3N d;
	Vec3N e;
	Vec3N axis;
	Vec3N cross;
	float scale, t, a, b;

	d.x = *(float *)(g + 0x7864);
	d.y = *(float *)(g + 0x7868);
	d.z = *(float *)(g + 0x786c);
	e.x = *(float *)((char *)p + 0x4b4);
	e.y = *(float *)((char *)p + 0x4b8);
	e.z = *(float *)((char *)p + 0x4bc);
	d.x = d.x - e.x;
	d.y = d.y - e.y;
	d.z = d.z - e.z;
	if (PSVECMag(&d) == lbl_8055E80C)
		d.x = lbl_8055E808;
	PSVECNormalize(&d, &d);
	axis.x = lbl_8055E80C;
	axis.y = lbl_8055E808;
	axis.z = lbl_8055E80C;
	PSVECCrossProduct(&axis, &d, &cross);
	a = (float)(*(unsigned short *)(*(char **)((char *)self + 0x668) + 0xac) - 1);
	scale = p->vt->f(self);
	b = p->vt->f(p);
	scale = scale + lbl_8055E810;
	scale = scale + b;
	t = scale * a;
	scale = t * a;
	e.x = scale * d.x + e.x;
	e.y = scale * d.y + e.y;
	e.z = scale * d.z + e.z;
	scale = p->vt->f(self);
	scale = lbl_8055E81C * scale + lbl_8055E818;
	b = (float)fn_80264564(self);
	t = lbl_8055E814 - b;
	t = -t;
	scale = t * scale;
	cross.x = cross.x * scale;
	cross.y = cross.y * scale;
	cross.z = cross.z * scale;
	out->x = e.x + cross.x;
	out->y = e.y + cross.y;
	out->z = e.z + cross.z;
}
