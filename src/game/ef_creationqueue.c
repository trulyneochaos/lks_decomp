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
void fn_8036B4EC(int *self, int idx, short param, float *eh, float *g, float *p, float *h)
{
	int q[1];
	int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1, ok7 = 1;
	char *e;

	(void)q;
	if (((unsigned int)idx & 0xff000000) == 0x80000000) {
		ok7 = 1;
	} else if (((unsigned int)idx & 0xff800000) == 0x7f000000) {
		ok7 = 1;
	} else if (((unsigned int)idx & 0xf8000000) == 0x70000000) {
		ok7 = 1;
	} else if (((unsigned int)idx & 0xff000000) == 0x40000000) {
		ok7 = 1;
	} else if (((unsigned int)idx & 0xff800000) == 0x3f000000) {
		ok7 = 1;
	} else if (((unsigned int)idx & 0xf8000000) == 0x30000000) {
		ok7 = 1;
	} else if (((unsigned int)idx & 0xffffc000) == 0x20000000) {
		ok7 = 1;
	} else {
		ok7 = 0;
	}
	if (!ok7)
		Panic__Q24nw4r2dbFPCciPCce(lbl_80490B20, 0x41, lbl_80490B20 + 0x15, idx);
}
