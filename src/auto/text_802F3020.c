// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern double lbl_8055E328;
extern float lbl_8055E320;
extern unsigned int lbl_800000F8;

extern void fn_80081F44(void *, int);
extern int fn_80081F30(void *);
extern int fn_802B67F0(void *);
extern void fn_80158654();
extern void fn_80159A84();
extern void fn_8027B454();
extern void fn_8027B34C();
extern void fn_802C9498();
extern int fn_80059AB4();
extern unsigned int OSGetTick(void);
extern double lbl_8055E328;
extern float lbl_8055E320;
extern unsigned int lbl_800000F8;
void fn_802F3020(unsigned char *self)
{
	union {
		unsigned int w[2];
		double d;
	} c;
	int *m;
	int t;
	unsigned int tick;
	unsigned int diff;
	float f;

	switch (*(int *)(self + 0x68)) {
	case 0:
		if (*(unsigned int *)(self + 0x64) == 1) {
			m = *(int **)(self + 0x70);
			*(int *)(self + 0x68) = 1;
			*(int *)(self + 0x64) = 0;
			if (m != 0)
				*m = 1;
		}
		break;
	case 1:
		if (*(unsigned int *)(self + 0x64) == 1) {
			*(int *)(self + 0x68) = 2;
			*(int *)(self + 0x6c) = 8;
			*(int *)(self + 0x64) = 0;
			if (self[0x74] != 0 && self[0x113] == 0) {
				tick = OSGetTick();
				*(unsigned int *)(self + 0x7c) = tick;
				diff = tick - *(unsigned int *)(self + 0x78);
				c.w[1] = 0x43300000;
				c.w[0] = diff;
				f = lbl_8055E320 * ((float)c.d - lbl_8055E328);
				if (f == *(float *)(self + 0x80)) {
					fn_80081F44(self + 8, 0);
					t = fn_802B67F0(self + 0x84);
					if (self[0x110] == 0) {
						fn_80158654();
						fn_80159A84(0, t & 0xff, self + 0x84, self + 8, 0);
						if (*(int *)(self + 8) != 0)
							fn_8027B454(*(int *)(self + 8), *(float *)(self + 0xc));
						self[0x94] = 1;
					} else if (fn_80081F30(self + 8) == 0) {
						if (self[0x112] != 0) {
							t = fn_802B67F0(self + 0x10);
							fn_80158654();
							fn_80159A84(0, t & 0xff, self + 0x10, self + 8, 0);
							self[0x113] = 0;
						}
					}
				}
			}
		}
		break;
	case 2:
		if (*(unsigned int *)(self + 0x64) == 1) {
			if (self[0x94] == 0 && self[0x113] == 0)
				fn_80081F44(self + 8, 3);
			*(int *)(self + 0x64) = 0;
			*(int *)(self + 0x68) = 1;
			m = *(int **)(self + 0x70);
			if (m != 0)
				*m = 2;
		} else if (*(int *)(self + 0x6c) != 0) {
			if (--*(int *)(self + 0x6c) == 0) {
				if (self[0x94] == 0 && self[0x113] == 0)
					fn_80081F44(self + 8, 3);
				*(int *)(self + 0x68) = 0;
				m = *(int **)(self + 0x70);
				if (m != 0)
					*m = 2;
			}
		}
		break;
	}
	if (fn_80081F30(self + 8) != 0) {
		fn_802C9498(fn_80059AB4() + 0x28f8);
		if (*(int *)(self + 8) != 0)
			fn_8027B34C(*(int *)(self + 8), 0);
	}
}
