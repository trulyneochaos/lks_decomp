// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern char lbl_80473058[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80555040[];
extern void (*lbl_805575D8)(void *, const char *);
extern void *lbl_805575DC;
int sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);
void fn_801813B0(void *a, void *b);
int fn_8016D730(void);
void *fn_8016E4DC(int a, int b);
typedef struct {
	char buf[0x40];
	int T[4];
} Work;

int fn_801D9054(int *self, int type, int *ctx)
{
	char buf[0x60];
	int o;
	int *p;
	int T[4];
	void *r;

	if (type != 4) {
		return 0;
	}
	if (ctx[0] == 0) {
		o = ctx[1];
	} else {
		p = (int *)lbl_80473058;
		T[0] = p[0];
		T[1] = p[1];
		T[2] = p[2];
		T[3] = p[3];
		sprintf(buf + 0x28, lbl_8049D6D8, T[ctx[0]]);
		if (lbl_805575D8 != 0) {
			lbl_805575D8(lbl_805575DC, buf + 0x28);
		}
		OSReport(lbl_8049D6C8, buf + 0x28);
		OSReport(lbl_80555040);
		o = 0;
	}
	fn_801813B0(self + 2, buf + 0x18);
	r = fn_8016E4DC(fn_8016D730(), o);
	if (r == 0) {
		return 0;
	}
	((void (*)(void *, char *))(*(void ***)r)[5])(r, buf + 0x18);
	return 1;
}
