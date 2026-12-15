// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80095E60(void);
extern void fn_80058E8C(void *, void *);
extern void *fn_80056288(void *);
extern void fn_8004BDB4(void *, void *);
extern void fn_8009FC2C(void *);
int gone_placeholder;
extern void __construct_array(void *p, void *ctor, void *dtor, int size, int n);
extern void *fn_800651A8(void);
extern unsigned short fn_800FE49C(char *, void *, void *, int);
extern void *fn_8009FF08(void *);
extern int fn_80105020(void *);
extern char *fn_8020A620(void);
extern short fn_8020CB48(void *);
extern void *fn_8005FE94(void);
extern char *fn_800608D4(char *, int);
extern int fn_8009FB74(void *, void *);
extern void fn_800DC418(int, float);
extern void __destroy_arr(void *p, void *dtor, int size, int n);
extern void fn_8009FE58(void);
extern void dtor_800566D4(void);
extern float lbl_805591F4;
extern void *lbl_80557568;
void fn_8009FC2C(void *self)
{
	char buf1[0xc];
	char buf2[0xc];
	char arr[0x68];
	void *v;
	int i;
	int n;
	int j;
	void *p;
	void *q;
	float f = lbl_805591F4;

	fn_80095E60();
	fn_80058E8C(buf1, &buf1[0xc]);
	v = fn_80056288(lbl_80557568);
	if (v != 0) {
		(*((void (**)(void *, void *))(*(char **)v + 0x18)))(v, buf2);
	} else {
		fn_8004BDB4(buf2, buf1);
	}
	__construct_array(arr, (void *)fn_8009FE58, (void *)dtor_800566D4, 8, 0xd);
	p = ((char *)fn_800651A8()) + 4;
	n = fn_800FE49C(p, buf2, arr, 0xd);
	for (i = 0, j = 0; (unsigned)i < (unsigned)n; i++, j += 8) {
		void *e = fn_8009FF08(arr + j);
		if (e != 0) {
			int id = fn_80105020(e);
			char *q2 = fn_8020A620();
			int cnt = *(int *)(q2 + 0x1c);
			void *found = 0;
			int idx;
			if (cnt > 0) {
				void *base = *(void **)(q2 + 0x20);
				for (idx = 0; idx < cnt; idx++) {
					void *node = (char *)base + idx * 0x2c;
					if (*(int *)((char *)node + 4) == id) {
						found = node;
						break;
					}
				}
			}
			if (found == 0)
				continue;
			fn_8020CB48(found);
			{
				short r = fn_8020CB48(found);
				if (r < 0)
					continue;
				q = ((char *)fn_8005FE94()) + 0x60;
				p = fn_800608D4(q, (int)r);
			}
			{
				unsigned char g = *(unsigned char *)((char *)p + 3);
				if ((g & 0x3f) == 0)
					continue;
			}
			if (fn_8009FB74(self, e) != 0) {
				fn_800DC418(fn_80105020(e), f);
				{
					unsigned char g = *(unsigned char *)((char *)p + 3);
					if ((g & 0x3f) == 2) {
						g = (g & 0xc0) | 1 | 0x02;
						*(unsigned char *)((char *)p + 3) = g;
					}
				}
			} else {
				*(unsigned char *)((char *)p + 3) &= ~0xc0;
			}
		}
	}
	__destroy_arr(arr, (void *)dtor_800566D4, 8, 0xd);
}
