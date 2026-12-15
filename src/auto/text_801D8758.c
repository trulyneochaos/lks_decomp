// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int n[4]; } NameTbl;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void *lbl_80555040;
extern char lbl_80473058[];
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
	NameTbl t;
	float pos[4];
	float ang;
	int i;
	char *p;
	char *obj;

	if (a == 5)
		return 0;
	i = *(int *)self;
	if (i == 0) {
		p = *(char **)(self + 4);
	} else {
		t = *(NameTbl *)&lbl_80473058;
		sprintf(buf, lbl_8049D6D8, t.n[i]);
		if (lbl_805575D8 != 0)
			((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf);
		OSReport(lbl_8049D6C8, buf);
		OSReport(lbl_80555040);
		p = 0;
	}
	fn_801813B0(self + 8, pos);
	i = *(int *)(self + 0x20);
	if (i == 1) {
		ang = *(float *)(self + 0x24);
	} else {
		t = *(NameTbl *)&lbl_80473058;
		sprintf(buf, lbl_8049D6D8, t.n[i]);
		if (lbl_805575D8 != 0)
			((void (*)(void *, char *))lbl_805575D8)((void *)lbl_805575DC, buf);
		OSReport(lbl_8049D6C8, buf);
		OSReport(lbl_80555040);
		ang = lbl_8055BDB8;
	}
	obj = fn_800FFBE0((char *)fn_800651A8() + 4, (int)p);
	pos[3] = ang;
	if (obj != 0)
		fn_80126864(obj + 0xa8, 0, pos);
	return 1;
}
