// ef_draworder.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 3 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8036B9EC.c
#pragma push

#pragma pop

// --- auto/text_8036BBE8.c
#pragma push

#pragma pop

// --- auto/text_8036BEC8.c
#pragma push

#pragma pop

extern char lbl_80490BF0[];
extern void Panic__Q24nw4r2dbFPCciPCce();
static inline int ptrOk(unsigned int addr)
{
	return ((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000);
}
static inline int ptrOk2(unsigned int addr)
{
	return ((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000) ||
	       ((addr & 0xf8000000) == 0x90000000) || ((addr & 0xff000000) == 0xc0000000) ||
	       ((addr & 0xff800000) == 0xc1000000) || ((addr & 0xf8000000) == 0xd0000000) ||
	       ((addr & 0xffffc000) == 0xe0000000);
}
extern void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
void fn_8036BEC8(char *self, unsigned int pEffect, unsigned int pManager)
{
	int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
	unsigned int v = pEffect;
	unsigned int t;

	t = v & 0xff000000;
	if (t == 0x80000000u || (t = v & 0xff800000) == 0x7f000000u) {
		ok6 = 0;
	}
	if (!ok6 && (t = v & 0xf8000000) == 0x70000000u) {
		ok5 = 0;
	}
	if (!ok5 && (t = v & 0xff000000) == 0x40000000u) {
		ok4 = 0;
	}
	if (!ok4 && (t = v & 0xff800000) == 0x3f000000u) {
		ok3 = 0;
	}
	if (!ok3 && (t = v & 0xf8000000) == 0x30000000u) {
		ok2 = 0;
	}
	if (!ok2 && (t = v & 0xffffc000) == 0x20000000u) {
		ok1 = 0;
	}
	if (!ok1)
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x46, lbl_80490BF0 + 0x11, pEffect);

	ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
	v = pManager;
	t = v & 0xff000000;
	if (t == 0x80000000u || (t = v & 0xff800000) == 0x7f000000u) {
		ok6 = 0;
	}
	if (!ok6 && (t = v & 0xf8000000) == 0x70000000u) {
		ok5 = 0;
	}
	if (!ok5 && (t = v & 0xff000000) == 0x40000000u) {
		ok4 = 0;
	}
	if (!ok4 && (t = v & 0xff800000) == 0x3f000000u) {
		ok3 = 0;
	}
	if (!ok3 && (t = v & 0xf8000000) == 0x30000000u) {
		ok2 = 0;
	}
	if (!ok2 && (t = v & 0xffffc000) == 0x20000000u) {
		ok1 = 0;
	}
	if (!ok1)
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x47, lbl_80490BF0 + 0x42, pManager);

	ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
	v = pEffect;
	t = v & 0xff000000;
	if (t == 0x80000000u || (t = v & 0xff800000) == 0x7f000000u) {
		ok6 = 0;
	}
	if (!ok6 && (t = v & 0xf8000000) == 0x70000000u) {
		ok5 = 0;
	}
	if (!ok5 && (t = v & 0xff000000) == 0x40000000u) {
		ok4 = 0;
	}
	if (!ok4 && (t = v & 0xff800000) == 0x3f000000u) {
		ok3 = 0;
	}
	if (!ok3 && (t = v & 0xf8000000) == 0x30000000u) {
		ok2 = 0;
	}
	if (!ok2 && (t = v & 0xffffc000) == 0x20000000u) {
		ok1 = 0;
	}
	if (!ok1)
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x1b, lbl_80490BF0 + 0x11, pEffect);

	List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((void *)(pEffect + 0x90), (void *)pManager);
}
