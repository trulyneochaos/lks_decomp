// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
	int a, b, c, d, e, f, g, h;
} MtxT;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80554F0C;
extern char lbl_80555800;
void *fn_8007E62C(void *);
void *fn_80337AA0(int *, void *);
void fn_80336C78(void *);
void fn_80317F38(void *, void *, int);
int fn_80317A24(void *);
void *fn_80333878(void *, int);
void fn_803339F4(void *, int);
int fn_80105D88(unsigned char *self, void *arg2, void *arg3)
{
	int unk;
	void *p;
	void *h;
	void *f;
	int off;

	p = fn_8007E62C(self + 0x90);
	if (p == 0)
		return 0;
	unk = *(int *)((char *)p + 0xec);
	f = fn_80337AA0(&unk, arg2);
	if (f == 0)
		return 0;
	fn_80336C78(&unk);
	if (f == 0)
		Panic__Q24nw4r2dbFPCciPCce(lbl_80497136, 0x26d, lbl_8049711C, &lbl_80554F0C, &lbl_80555800);
	fn_80317F38(&h, p, *(int *)((char *)f + 0xc));
	off = fn_80317A24(&h);
	if (off == 0)
		return 0;
	{
		int *dst = fn_80333878(&off, 0);
		dst[0] = ((int *)arg3)[0];
		dst[1] = ((int *)arg3)[1];
		dst[2] = ((int *)arg3)[2];
		dst[3] = ((int *)arg3)[3];
		dst[4] = ((int *)arg3)[4];
		dst[5] = ((int *)arg3)[5];
		dst[6] = ((int *)arg3)[6];
		dst[7] = ((int *)arg3)[7];
	}
	fn_803339F4(&off, 0);
	return 1;
}
