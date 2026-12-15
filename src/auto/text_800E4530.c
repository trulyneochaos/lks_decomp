// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
	float x, y, z;
} Vec3;

extern void *fn_80099334(void);
extern void fn_80099774(void *self, unsigned char *out1, unsigned char *out2);
extern void *lbl_80557568;
extern void fn_80053C58(void *);
extern void fn_8005635C(void *, int, int);
extern void *fn_800651A8(void);
extern void *fn_800FFBE0(char *, int);
extern int fn_80105028(void *);
extern void fn_80104EE0(float *, void *);
extern void fn_8004BDB4(float *, const float *);
extern void fn_802C3EE0(void *);
extern void fn_802C5318(void *, float *);
extern void fn_802C34A4(void *, const char *);
extern void fn_802C5464(void *, float);
extern void fn_802C53D8(void *, int);
extern void fn_802C4BBC(void *, int);
extern void dtor_8004B708(void *, int);
extern char lbl_80464BDC[];
extern float lbl_80559E50;
extern void *fn_8017FA20(void);
extern int fn_801802D8(void);
extern int fn_801802C8(void);
extern void fn_8018034C(void *, int);
extern char *fn_80059E54(char *);
int fn_800E4530(char *arg0, int arg1, int arg2, int arg3, int arg4, int arg5)
{
	unsigned char a, b;
	char buf[0x120];
	int r29;
	int r30;
	int r31;
	int res;

	fn_80099774(fn_80099334(), &a, &b);
	if (a == 8) {
		fn_80053C58(lbl_80557568);
		fn_8005635C(lbl_80557568, -1, a);
	}
	if (arg5 != 0) {
		void *obj = (void *)fn_800FFBE0((char *)fn_800651A8() + 4, 9);
		if (a >= 9 && a <= 0x14 && obj != 0 && ((int (**)(void))*(void ***)obj)[0x34 / 4]() != 0
		    && (signed char)fn_80105028(obj) == 3) {
			float pos[3];
			float out[3];
			float f;
			fn_80104EE0(pos, obj);
			fn_8004BDB4(out, pos);
			fn_802C3EE0(buf);
			fn_802C5318(buf, out);
			fn_802C34A4(buf, lbl_80464BDC + 0x5e);
			f = lbl_80559E50;
			fn_802C5464(buf, f);
			fn_802C53D8(buf, 2);
			fn_802C4BBC(buf, 3);
			dtor_8004B708(buf, -1);
		}
	}
	r29 = -1;
	r30 = 0;
	r31 = 0;
	{
		void *s = fn_8017FA20();
		if (fn_801802D8() != 0) {
			r30 = 1;
			fn_8018034C(s, 3);
		}
	}
	if (fn_801802D8() != 0) {
		r31 = 1;
	}
	if (r30 != r31) {
		r29 = fn_801802C8();
	}
	res = r29;
	*(int *)fn_80059E54(arg0) = res;
	return res;
}
