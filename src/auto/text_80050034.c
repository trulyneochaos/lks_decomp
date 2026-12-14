// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
	char pad[0x3a0];
	float pos[3];
	char pad2[8];
	void *one;
	void *two;
} VecThing;

extern int __fpclassifyd(double);
extern void *fn_8004CCE0(void *, float, float, float);
extern void fn_8004BDB4(void *, void *);
extern float lbl_80558690;
extern float lbl_80558624;
extern short lbl_8055AA38;

void fn_80050034(VecThing *p, float *src) {
	int isNan = 0;
	struct { int a, b, c; } tmp;

	if (__fpclassifyd(src[0]) == 1)
		isNan = 1;
	if (__fpclassifyd(src[1]) == 1)
		isNan = 1;
	if (__fpclassifyd(src[2]) == 1)
		isNan = 1;
	if (isNan) {
		*(short *)((char *)p + 0x39c) = lbl_8055AA38;
		fn_8004BDB4(p->pos, fn_8004CCE0(&tmp, lbl_80558624, lbl_80558690, lbl_80558690));
	}
	else {
		fn_8004BDB4(p->pos, src);
	}
	if (p->one != 0) {
		((void (*)(void *, void *))*(void **)((char *)*(void **)&p->one + 0x1c))(p->one, p->pos);
	}
	if (p->two != 0) {
		((void (*)(void *, void *))*(void **)((char *)*(void **)&p->two + 0x1c))(p->two, p->pos);
	}
}
