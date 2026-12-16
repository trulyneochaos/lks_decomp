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
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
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
extern void List_Remove__Q24nw4r2utFPQ24nw4r2ut4ListPv(void *, void *);
void fn_8036BEC8(char *self, unsigned int pEffect, unsigned int pManager)
{
	int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
	unsigned int t;

	t = pEffect & 0xff000000;
	if (t == 0x80000000U) goto c2;
	if ((t = pEffect & 0xff800000) == 0x7f000000U) goto c2;
	ok6 = 0;
c2:
	if (!ok6) {
		if ((pEffect & 0xf8000000) == 0x70000000U) goto c3;
		ok5 = 0;
	}
c3:
	if (!ok5) {
		if ((pEffect & 0xff000000) == 0x40000000U) goto c4;
		ok4 = 0;
	}
c4:
	if (!ok4) {
		if ((pEffect & 0xff800000) == 0x3f000000U) goto c5;
		ok3 = 0;
	}
c5:
	if (!ok3) {
		if ((pEffect & 0xf8000000) == 0x30000000U) goto c6;
		ok2 = 0;
	}
c6:
	if (!ok2) {
		if ((pEffect & 0xffffc000) == 0x20000000U) goto c7;
		ok1 = 0;
	}
c7:
	if (!ok1)
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x46, lbl_80490BF0 + 0x11, pEffect);

	ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
	t = pManager & 0xff000000;
	if (t == 0x80000000U) goto d2;
	if ((t = pManager & 0xff800000) == 0x7f000000U) goto d2;
	ok6 = 0;
d2:
	if (!ok6) {
		if ((pManager & 0xf8000000) == 0x70000000U) goto d3;
		ok5 = 0;
	}
d3:
	if (!ok5) {
		if ((pManager & 0xff000000) == 0x40000000U) goto d4;
		ok4 = 0;
	}
d4:
	if (!ok4) {
		if ((pManager & 0xff800000) == 0x3f000000U) goto d5;
		ok3 = 0;
	}
d5:
	if (!ok3) {
		if ((pManager & 0xf8000000) == 0x30000000U) goto d6;
		ok2 = 0;
	}
d6:
	if (!ok2) {
		if ((pManager & 0xffffc000) == 0x20000000U) goto d7;
		ok1 = 0;
	}
d7:
	if (!ok1)
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x47, lbl_80490BF0 + 0x42, pManager);

	ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
	t = pEffect & 0xff000000;
	if (t == 0x80000000U) goto e2;
	if ((t = pEffect & 0xff800000) == 0x7f000000U) goto e2;
	ok6 = 0;
e2:
	if (!ok6) {
		if ((pEffect & 0xf8000000) == 0x70000000U) goto e3;
		ok5 = 0;
	}
e3:
	if (!ok5) {
		if ((pEffect & 0xff000000) == 0x40000000U) goto e4;
		ok4 = 0;
	}
e4:
	if (!ok4) {
		if ((pEffect & 0xff800000) == 0x3f000000U) goto e5;
		ok3 = 0;
	}
e5:
	if (!ok3) {
		if ((pEffect & 0xf8000000) == 0x30000000U) goto e6;
		ok2 = 0;
	}
e6:
	if (!ok2) {
		if ((pEffect & 0xffffc000) == 0x20000000U) goto e7;
		ok1 = 0;
	}
e7:
	if (!ok1)
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x1b, lbl_80490BF0 + 0x11, pEffect);

	List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((void *)(pEffect + 0x90), (void *)pManager);
}
