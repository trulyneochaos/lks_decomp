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
extern void *List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void *, void *);
extern void List_Insert__Q24nw4r2utFPQ34nw4r2ut4ListPvPv(void *, void *, void *);
void fn_8036BBE8(char *self, unsigned int pEffect, unsigned int pManager)
{
	char *prev;
	if (!ptrOk2(pEffect))
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x31, lbl_80490BF0 + 0x11, pEffect);
	if (!ptrOk2(pManager))
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x32, lbl_80490BF0 + 0x42, pManager);
	if (!ptrOk2(pEffect))
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x1b, lbl_80490BF0 + 0x11, pEffect);
	self = (char *)pEffect + 0x90;
	prev = 0;
	goto body;
top:
	if (!(*(unsigned char *)(prev + 0x89) > *(unsigned char *)(pManager + 0x89)))
		goto next;
body:
	prev = List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, prev);
	if (prev != 0)
		goto top;
next:
	prev = List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, prev);
	List_Insert__Q24nw4r2utFPQ34nw4r2ut4ListPvPv(self, prev, (void *)pManager);
}

void fn_8036BEC8(char *self, unsigned int pEffect, unsigned int pManager)
{
	if (!ptrOk2(pEffect))
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x46, lbl_80490BF0 + 0x11, pEffect);
	if (!ptrOk2(pManager))
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x47, lbl_80490BF0 + 0x42, pManager);
	if (!ptrOk2(pEffect))
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490BF0, 0x1b, lbl_80490BF0 + 0x11, pEffect);
	List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv((void *)(pEffect + 0x90), (void *)pManager);
}
