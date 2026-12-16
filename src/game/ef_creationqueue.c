// ef_creationqueue.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8036B168.c
#pragma push

#pragma pop
extern char lbl_80490B20[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

// --- auto/text_8036B4EC.c
#pragma push

#pragma pop

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80490B20[];
void fn_8036B168(char *self, char *pSetting, int pParticle, char *pResource, int pEmitterResource, int calcRemain, float *vec1, float *vec2)
{
	int r10 = 1, r9 = 1, r8 = 1, r7 = 1, r6 = 1, r5 = 1;
	unsigned int p = (unsigned int)pSetting;
	unsigned int q;
	int r4;

	if (((p & 0xFF000000u) + 0x80000000u) != 0) {
		if (((p & 0xFFFFFE00u) + 0x7F000000u) != 0) goto ok1;
	}
	r10 = 0;
ok1:
	if (r10 != 0) {
		if ((p & 0xF8000000u) != 0x70000000u) r9 = 0;
	}
	if (r9 != 0) {
		if ((p & 0xC0800000u) != 0x40000000u) r8 = 0;
	}
	if (r8 != 0) {
		if ((p & 0xFFFFFE00u) != 0x3F000000u) r7 = 0;
	}
	if (r7 != 0) {
		if ((p & 0xF8000000u) != 0x30000000u) r6 = 0;
	}
	if (r6 != 0) {
		if ((p & 0xFFFFC000u) != 0x20000000u) r5 = 0;
	}
	if (r5 != 0) {
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490B20, 0x20, lbl_80490B20 + 0x15, pSetting);
	}

	q = (unsigned int)pResource;
	r9 = 1; r8 = 1; r7 = 1; r6 = 1; r5 = 1; r4 = 1;
	if (((q & 0xFF000000u) + 0x80000000u) != 0) {
		if (((q & 0xFFFFFE00u) + 0x7F000000u) != 0) goto ok2;
	}
	r9 = 0;
ok2:
	if (r9 != 0) {
		if ((q & 0xF8000000u) != 0x70000000u) r8 = 0;
	}
	if (r8 != 0) {
		if ((q & 0xC0800000u) != 0x40000000u) r7 = 0;
	}
	if (r7 != 0) {
		if ((q & 0xFFFFFE00u) != 0x3F000000u) r6 = 0;
	}
	if (r6 != 0) {
		if ((q & 0xF8000000u) != 0x30000000u) r5 = 0;
	}
	if (r5 != 0) {
		if ((q & 0xFFFFC000u) != 0x20000000u) r4 = 0;
	}
	if (r4 != 0) {
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490B20, 0x21, lbl_80490B20 + 0x4b, pResource);
	}

	if (*(int *)self >= 0x300) {
		Warning__Q24nw4r2dbFPCciPCce(lbl_80490B20, 0x25, lbl_80490B20 + 0x7c);
		return;
	}
	{
		int n = *(int *)self;
		*(char *)(self + 4 + n * 0x30) = 0;
		*(char *)(self + 5 + n * 0x30) = 0;
		*(unsigned short *)(self + 6 + n * 0x30) = calcRemain;
		*(short *)(self + 8 + n * 0x30) = *(short *)pSetting;
		*(char *)(self + 0xa + n * 0x30) = *(char *)(pSetting + 2);
		*(char *)(self + 0xb + n * 0x30) = *(char *)(pSetting + 3);
		*(char *)(self + 0xc + n * 0x30) = *(char *)(pSetting + 4);
		*(char *)(self + 0xd + n * 0x30) = *(char *)(pSetting + 5);
		*(char *)(self + 0xe + n * 0x30) = *(char *)(pSetting + 6);
		*(char *)(self + 0xf + n * 0x30) = *(char *)(pSetting + 7);
		*(char *)(self + 0x10 + n * 0x30) = *(char *)(pSetting + 8);
		*(char *)(self + 0x11 + n * 0x30) = *(char *)(pSetting + 9);
		*(void **)(self + 0x14 + n * 0x30) = (void *)pParticle;
		*(int *)(pParticle + 0x10) += 1;
		*(void **)(self + 0x18 + n * 0x30) = pResource;
	}
	if (pEmitterResource != 0) {
		int n = *(int *)self;
		*(char *)(self + 5 + n * 0x30) |= 1;
		*(float *)(self + 0x1c + n * 0x30) = *(float *)(pEmitterResource + 0);
		*(float *)(self + 0x20 + n * 0x30) = *(float *)(pEmitterResource + 4);
		*(float *)(self + 0x24 + n * 0x30) = *(float *)(pEmitterResource + 8);
	}
	if (vec2 != 0) {
		int n = *(int *)self;
		*(char *)(self + 5 + n * 0x30) |= 2;
		*(float *)(self + 0x28 + n * 0x30) = *(float *)(vec2 + 0);
		*(float *)(self + 0x2c + n * 0x30) = *(float *)(vec2 + 4);
		*(float *)(self + 0x30 + n * 0x30) = *(float *)(vec2 + 8);
	}
	*(int *)self += 1;
}

typedef struct {
	int count;
	int pad;
	unsigned char isChain;
	unsigned char flags;
	unsigned char pad2[0x30 - 0x1a];
} Entry8036B4EC;
typedef struct {
	void *pSetting;
	short *unk;
	int unk2;
} FakeSetting;
static inline int ptrOk8036B4EC(unsigned int p, int *ok)
{
	int r10 = ok[0], r9 = ok[1], r8 = ok[2], r7 = ok[3], r6 = ok[4], r5 = ok[5];

	if (((p & 0xFF000000u) + 0x80000000u) != 0) {
		if (((p & 0xFFFFFE00u) + 0x7F000000u) != 0) goto ok1;
	}
	r10 = 0;
ok1:
	if (r10 != 0) {
		if (((p & 0xF8000000u) + 0x70000000u) != 0) r9 = 0;
	}
	if (r9 != 0) {
		if (((p & 0x40800000u) + 0x40000000u) != 0) r8 = 0;
	}
	if (r8 != 0) {
		if (((p & 0xFFFFFE00u) + 0x3F000000u) != 0) r7 = 0;
	}
	if (r7 != 0) {
		if (((p & 0xF8000000u) + 0x30000000u) != 0) r6 = 0;
	}
	if (r6 != 0) {
		if (((p & 0xFFFFC000u) + 0x20000000u) != 0) r5 = 0;
	}
	return r5;
}

void fn_8036B4EC(char *self, char *pSetting, int pParticle, char *pResource, char *eh, char *vec2, char *vec3)
{
	int r10 = 1, r9 = 1, r8 = 1, r7 = 1, r6 = 1, r5 = 1;
	unsigned int p = (unsigned int)pSetting;

	if (((p & 0xFF000000u) + 0x80000000u) != 0) {
		if (((p & 0xFFFFFE00u) + 0x7F000000u) != 0) goto ok1;
	}
	r10 = 0;
ok1:
	if (r10 != 0) {
		if ((p & 0xF8000000u) != 0x70000000u) r9 = 0;
	}
	if (r9 != 0) {
		if ((p & 0xC0800000u) != 0x40000000u) r8 = 0;
	}
	if (r8 != 0) {
		if ((p & 0xFFFFFE00u) != 0x3F000000u) r7 = 0;
	}
	if (r7 != 0) {
		if ((p & 0xF8000000u) != 0x30000000u) r6 = 0;
	}
	if (r6 != 0) {
		if ((p & 0xFFFFC000u) != 0x20000000u) r5 = 0;
	}
	if (r5 != 0) {
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490B20, 0x41, lbl_80490B20 + 0x15, pSetting);
	}
	{
		unsigned int q = (unsigned int)pResource;
		int s = 1, t = 1, u = 1, v = 1, w = 1, x = 1;

		if (((q & 0xFF000000u) + 0x80000000u) != 0) {
			if (((q & 0xFFFFFE00u) + 0x7F000000u) != 0) goto ok2;
		}
		s = 0;
	ok2:
		if (s != 0) {
			if ((q & 0xF8000000u) != 0x70000000u) t = 0;
		}
		if (t != 0) {
			if ((q & 0xC0800000u) != 0x40000000u) u = 0;
		}
		if (u != 0) {
			if ((q & 0xFFFFFE00u) != 0x3F000000u) v = 0;
		}
		if (v != 0) {
			if ((q & 0xF8000000u) != 0x30000000u) w = 0;
		}
		if (w != 0) {
			if ((q & 0xFFFFC000u) != 0x20000000u) x = 0;
		}
		if (x != 0) {
			Panic__Q24nw4r2dbFPCciPCce(lbl_80490B20, 0x42, lbl_80490B20 + 0x4b, pResource);
		}
	}
	if (*(int *)self >= 0x300) {
		Warning__Q24nw4r2dbFPCciPCce(lbl_80490B20, 0x46, lbl_80490B20 + 0x7c);
		return;
	}
	{
		int n = *(int *)self;
		*(char *)(self + 4 + n * 0x30) = 1;
		*(char *)(self + 5 + n * 0x30) = 0;
		*(unsigned short *)(self + 6 + n * 0x30) = (unsigned short)pParticle;
		*(short *)(self + 8 + n * 0x30) = *(short *)pSetting;
		*(char *)(self + 0xa + n * 0x30) = *(char *)(pSetting + 2);
		*(char *)(self + 0xb + n * 0x30) = *(char *)(pSetting + 3);
		*(char *)(self + 0xc + n * 0x30) = *(char *)(pSetting + 4);
		*(char *)(self + 0xd + n * 0x30) = *(char *)(pSetting + 5);
		*(char *)(self + 0xe + n * 0x30) = *(char *)(pSetting + 6);
		*(char *)(self + 0xf + n * 0x30) = *(char *)(pSetting + 7);
		*(char *)(self + 0x10 + n * 0x30) = *(char *)(pSetting + 8);
		*(char *)(self + 0x11 + n * 0x30) = *(char *)(pSetting + 9);
		*(void **)(self + 0x14 + n * 0x30) = (void *)pParticle;
		*(int *)(pResource + 0x10) += 1;
		*(void **)(self + 0x18 + n * 0x30) = pResource;
	}
	if (eh != 0) {
		int n = *(int *)self;
		*(char *)(self + 5 + n * 0x30) |= 1;
		*(float *)(self + 0x1c + n * 0x30) = *(float *)(eh + 0);
		*(float *)(self + 0x20 + n * 0x30) = *(float *)(eh + 4);
		*(float *)(self + 0x24 + n * 0x30) = *(float *)(eh + 8);
	}
	if (vec2 != 0) {
		int n = *(int *)self;
		*(char *)(self + 5 + n * 0x30) |= 2;
		*(float *)(self + 0x28 + n * 0x30) = *(float *)(vec2 + 0);
		*(float *)(self + 0x2c + n * 0x30) = *(float *)(vec2 + 4);
		*(float *)(self + 0x30 + n * 0x30) = *(float *)(vec2 + 8);
	}
	*(int *)self += 1;
}
