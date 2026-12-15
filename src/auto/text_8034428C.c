// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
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

void fn_8034428C(Vec3 *out, Obj8034428C *self)
{
	Obj8034428C *p = fn_802644B4(self);
	char *g = fn_800AEE70();
	Vec3 d;
	Vec3N axis;
	Vec3N cross;
	float scale, t, a, b;

	d.x = *(float *)(g + 0x7864);
	d.y = *(float *)(g + 0x7868);
	d.z = *(float *)(g + 0x786c);
	d.x -= *(float *)((char *)p + 0x4b4);
	d.y -= *(float *)((char *)p + 0x4b8);
	d.z -= *(float *)((char *)p + 0x4bc);
	if (PSVECMag((Vec3N *)&d) == lbl_8055E80C)
		d.x = lbl_8055E808;
	PSVECNormalize((Vec3N *)&d, (Vec3N *)&d);
	axis.x = 1.0f;
	axis.y = lbl_8055E808;
	axis.z = 1.0f;
	PSVECCrossProduct(&axis, (Vec3N *)&d, &cross);
	a = (float)(*(unsigned short *)((char *)p + 0x668) - 1);
	scale = *(float *)((char *)p + 0x4b4);
	t = p->vt->f(self);
	b = p->vt->f(p);
	scale += lbl_8055E810;
	scale += t + b;
	d.x *= scale;
	d.y *= scale;
	d.z *= scale;
	d.x += *(float *)((char *)p + 0x4b4);
	d.y += *(float *)((char *)p + 0x4b8);
	d.z += *(float *)((char *)p + 0x4bc);
	t = p->vt->f(self);
	t = lbl_8055E81C * t + lbl_8055E818;
	a = fn_80264564(self);
	a = lbl_8055E814 - a;
	scale = (a + lbl_8055E810) * t;
	cross.x *= scale;
	cross.y *= scale;
	cross.z *= scale;
	out->x = cross.x + d.x;
	out->y = cross.y + d.y;
	out->z = cross.z + d.z;
}
