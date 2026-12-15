// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int n[4]; } NameTbl;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80555040;
extern int lbl_80473058;
extern int lbl_805575D8;
extern int lbl_805575DC;
extern float lbl_8055BDB8;
extern void *fn_800651A8(void);
extern void *fn_800FFBE0(void *, int);
extern void fn_80126864(void *, int, void *);
extern int fn_801813B0(void *, float *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
int fn_801D8758(char *self, int a)
{
	char buf[0x50];
	float pos[4];
	float ang;
	int *src;
	void *obj;
	int i;

	if (a == 5)
		return 0;
	if (*(int *)self != 0) {
		int *t = &lbl_80473058;
		sprintf(buf, lbl_8049D6D8, t[*(int *)self]);
		if (lbl_805575D8 != 0)
			((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf);
		OSReport(lbl_8049D6C8, buf);
		OSReport(lbl_80555040);
		return 0;
	}
	fn_801813B0(self + 8, pos);
	if (*(int *)(self + 0x18) != 1) {
		int *t = &lbl_80473058;
		sprintf(buf, lbl_8049D6D8, t[*(int *)(self + 0x18)]);
		if (lbl_805575D8 != 0)
			((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf);
		OSReport(lbl_8049D6C8, buf);
		OSReport(lbl_80555040);
		ang = lbl_8055BDB8;
	} else
		ang = *(float *)(self + 0x1c);
	obj = fn_800FFBE0((char *)fn_800651A8() + 4, *(int *)(self + 4));
	pos[3] = ang;
	if (obj != 0)
		fn_80126864((char *)obj + 0xa8, 0, pos);
	return 1;
}
