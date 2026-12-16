// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
	unsigned char pad0[4];
	unsigned int a;
	unsigned int b;
	unsigned int c;
	unsigned int d;
	unsigned int e;
	unsigned int f;
	unsigned int g;
	unsigned int h;
	unsigned int i;
	unsigned int j;
	unsigned int k;
	unsigned int l;
	unsigned int m[12];
	unsigned char pad1[4];
	unsigned char q[2];
	unsigned char pad2[2];
	unsigned int r[3];
	unsigned char pad3[4];
	unsigned char u;
	unsigned int v[3];
	float w;
	unsigned int x[2];
	unsigned int y[6][4];
	unsigned char z;
	unsigned int aa[6];
	unsigned char ab;
	unsigned int ac[6];
	unsigned char ad;
	unsigned char ae;
	unsigned char af;
	unsigned char ag;
	unsigned int ah;
	unsigned int ai;
	unsigned int aj;
	unsigned int ak;
	unsigned int al;
} Blob;

extern void *fn_800651A8(void);
extern void fn_800D7EE8(void *dst, const void *src);
void fn_800DB380(char *self)
{
	char *m = (char *)fn_800651A8();
	int i;

	*(int *)(self + 0x20) = *(int *)(m + 0xc8);
	for (i = 0; i < 8; i++) {
		char *d = self + 0x24 + i * 0x148;
		char *s = m + 0xcc + i * 0x148;
		int j;

		d[4] = s[4];
		d[5] = s[5];
		d[6] = s[6];
		d[7] = s[7];
		CP(d + 8, s + 8);
		CP(d + 0xc, s + 0xc);
		CP(d + 0x10, s + 0x10);
		CP(d + 0x14, s + 0x14);
		CP(d + 0x18, s + 0x18);
		CP(d + 0x1c, s + 0x1c);
		CP(d + 0x20, s + 0x20);
		CP(d + 0x24, s + 0x24);
		CP(d + 0x28, s + 0x28);
		CP(d + 0x2c, s + 0x2c);
		CP(d + 0x30, s + 0x30);
		for (j = 0; j < 6; j++) {
			CP(d + 0x38 + j * 8, s + 0x38 + j * 8);
			CP(d + 0x3c + j * 8, s + 0x3c + j * 8);
		}
		d[0x68] = s[0x68];
		d[0x69] = s[0x69];
		for (j = 0; j < 3; j++) {
			CP(d + 0x6c + j * 8, s + 0x6c + j * 8);
			CP(d + 0x70 + j * 8, s + 0x70 + j * 8);
		}
		d[0x84] = s[0x84];
		CP(d + 0x88, s + 0x88);
		CP(d + 0x8c, s + 0x8c);
		CP(d + 0x90, s + 0x90);
		*(float *)(d + 0x94) = *(float *)(s + 0x94);
		CP(d + 0x98, s + 0x98);
		CP(d + 0x9c, s + 0x9c);
		for (j = 0; j < 6; j++) {
			CP(d + 0xa0 + j * 0x10, s + 0xa0 + j * 0x10);
			CP(d + 0xa4 + j * 0x10, s + 0xa4 + j * 0x10);
			CP(d + 0xa8 + j * 0x10, s + 0xa8 + j * 0x10);
			*(float *)(d + 0xac + j * 0x10) = *(float *)(s + 0xac + j * 0x10);
		}
		d[0x104] = s[0x104];
		CP(d + 0x108, s + 0x108);
		CP(d + 0x10c, s + 0x10c);
		CP(d + 0x110, s + 0x110);
		CP(d + 0x114, s + 0x114);
		CP(d + 0x118, s + 0x118);
		CP(d + 0x11c, s + 0x11c);
		d[0x124] = s[0x124];
		CP(d + 0x128, s + 0x128);
		CP(d + 0x12c, s + 0x12c);
		CP(d + 0x130, s + 0x130);
		CP(d + 0x134, s + 0x134);
		CP(d + 0x138, s + 0x138);
		CP(d + 0x13c, s + 0x13c);
		d[0x140] = s[0x140];
		d[0x141] = s[0x141];
		CP(d + 0x144, s + 0x144);
		CP(d + 0x148, s + 0x148);
	}
	CP(self + 0xbac, m + 0xbac);
	CP(self + 0xbb0, m + 0xbb0);
	CP(self + 0xbb4, m + 0xbb4);
	CP(self + 0xbb8, m + 0xbb8);
	CP(self + 0xbbc, m + 0xbbc);
	CP(self + 0xbc0, m + 0xbc0);
	CP(self + 0xbc4, m + 0xbc4);
	CP(self + 0xbc8, m + 0xbc8);
	CP(self + 0xbcc, m + 0xbcc);
	CP(self + 0xbd0, m + 0xbd0);
	CP(self + 0xbd4, m + 0xc7c);
	CP(self + 0xbd8, m + 0xc7c);
	CP(self + 0xbdc, m + 0xc7d);
	CP(self + 0xbe0, m + 0xc7e);
	CP(self + 0xbe8, m + 0xc80);
	CP(self + 0xbec, m + 0xc84);
	CP(self + 0xbf0, m + 0xc88);
	CP(self + 0xbf4, m + 0xc8c);
	CP(self + 0xbf8, m + 0xc90);
	CP(self + 0xbfc, m + 0xc94);
	CP(self + 0xc00, m + 0xc98);
	*(unsigned short *)(self + 0xbf8) = *(unsigned short *)(m + 0xca0);
	*(unsigned short *)(self + 0xbfa) = *(unsigned short *)(m + 0xca2);
	self[0xbfc] = m[0xca4];
	self[0xbfd] = m[0xca5];
	fn_800D7EE8(self + 0xc00, m + 0xca8);
	*(int *)(self + 0xc04) = 0;
}
