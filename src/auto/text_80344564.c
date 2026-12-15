// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
typedef struct Vec3 { float x, y, z, w; } Vec3;
typedef struct Obj8034428C Obj8034428C;
typedef struct VT8034428C { char pad[0x80]; float (*f)(Obj8034428C *); } VT8034428C;
struct Obj8034428C { VT8034428C *vt; };

extern Obj8034428C *fn_802644B4(void *arg);
extern char *fn_800AEE70(void);
extern int fn_80264564(void *arg);
extern float fn_800ECDCC(Vec3 *v);
extern void fn_800ECDB4(Vec3 *p, float angle);
extern float PSVECMag(const Vec3 *v);
extern void PSVECNormalize(const Vec3 *src, Vec3 *dst);
extern void PSVECCrossProduct(const Vec3 *a, const Vec3 *b, Vec3 *out);
extern float lbl_8055E808;
extern float lbl_8055E80C;
extern float lbl_8055E814;
extern double lbl_8055E820;
extern double lbl_8055E828;
extern float lbl_8055E830;
void fn_80344564(Vec3 *out, Obj8034428C *self)
{
	Obj8034428C *p = fn_802644B4(self);
	char *g = fn_800AEE70();
	Vec3 d;
	Vec3 e;
	Vec3 axis;
	Vec3 cross;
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
	scale = scale + lbl_8055E830;
	scale = scale + b;
	scale = scale * a;
	b = fn_800ECDCC(&d);
	b = fn_80264564(self);
	t = (lbl_8055E830 + b) - lbl_8055E814 * a;
	scale = lbl_8055E830 * t;
	fn_800ECDB4(&axis, scale + b);
	cross.x = cross.x * scale;
	cross.y = cross.y * scale;
	cross.z = cross.z * scale;
	out->x = e.x + cross.x;
	out->y = e.y + cross.y;
	out->z = e.z + cross.z;
	if (*(int *)((char *)self + 0x4ac) == 0x4c)
		out->y = *(float *)(g + 0x3dc);
}
