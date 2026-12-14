// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void PSMTXCopy(void *, void *);
extern void PSMTXConcat(void *, void *, void *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *);
extern const char lbl_8049719D[];
extern const char lbl_8049717D[];
extern void *fn_8007C1F8(void *, void *);

typedef struct CtxTag {
	unsigned int count;
	unsigned int ids[13];
} Ctx;

extern Ctx lbl_804820B0;

#pragma push
#pragma use_lmw_stmw on
void fn_802A6608(char *self, char *a2, void *a3, int a4, int a5, char *a6)
{
	unsigned short n;
	Ctx t;
	unsigned int k;
	void *p;
	void *node;
	int j;

	n = *(unsigned short *)(a6 + 6);
	t = lbl_804820B0;
	if (*(unsigned int *)(self + 0x280) != n) {
		*(unsigned short *)(a6 + 6) = *(unsigned short *)(self + 0x280);
		return;
	}
	PSMTXCopy(*(void **)a2, &t.ids[0]);
	PSMTXConcat(&t.ids[0], self + 0x288, &t.ids[0]);
	PSMTXCopy(*(void **)a2, &t.ids[0]);
	k = *(unsigned int *)(self + 0x284) + 1;
	k = k % 14;
	*(unsigned int *)(self + 0x284) = k;
	p = fn_8007C1F8(self + 0x4c, (void *)t.ids[k]);
	node = p;
	if (node == 0) {
		Panic__Q24nw4r2dbFPCciPCce(lbl_8049719D, 0x38, lbl_8049717D);
	}
	if (node != 0) {
		j = *(int *)((char *)node + 0xc);
	} else {
		j = 0;
	}
	*(int *)(self + 0x280) = j;
	*(short *)(a6 + 6) = j;
}
#pragma pop
