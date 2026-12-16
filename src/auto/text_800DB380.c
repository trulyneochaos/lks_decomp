// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
	unsigned char pad0[4];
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
	unsigned char q[8];
	unsigned int r[3];
	unsigned char u;
} Blob;

typedef struct {
	unsigned int a;
	unsigned int b;
	unsigned int c;
	unsigned int d;
} Quad;

typedef struct {
	float a;
	float b;
	float c;
	float d;
} FQuad;

extern void *fn_800651A8(void);
extern void fn_800D7EE8(void *dst, const void *src);
void fn_800DB380(char *self)
{
	char *m = (char *)fn_800651A8();
	unsigned int *d;
	unsigned int *s;
	int i;

	*(int *)(self + 0x20) = *(int *)(m + 0xc8);
	d = (unsigned int *)(self + 0x24);
	s = (unsigned int *)(m + 0xcc);
	for (i = 0; i < 8 * 0x148 / 4; i++) {
		d[i] = s[i];
	}
	d = (unsigned int *)(self + 0xbac);
	s = (unsigned int *)(m + 0xc54);
	for (i = 0; i < 0x58 / 4; i++) {
		d[i] = s[i];
	}
	*(unsigned short *)(self + 0xc00) = *(unsigned short *)(m + 0xca8);
	*(unsigned short *)(self + 0xc02) = *(unsigned short *)(m + 0xcaa);
	*(int *)(self + 0xc04) = 0;
}
