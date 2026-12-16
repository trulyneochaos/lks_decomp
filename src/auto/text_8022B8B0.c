// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
static inline int ptrOk(unsigned int addr)
{
	return ((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000);
}
static inline int ptrOkMask(unsigned int addr)
{
	if ((addr & 0xff000000) == 0x80000000)
		return 1;
	if ((addr & 0xff800000) == 0x81000000)
		return 0;
	if ((addr & 0xf8000000) == 0x90000000)
		return 0;
	if ((addr & 0xff000000) == 0xc0000000)
		return 0;
	if ((addr & 0xff800000) == 0xc1000000)
		return 0;
	if ((addr & 0xf8000000) == 0xd0000000)
		return 0;
	if ((addr & 0xffffc000) == 0xe0000000)
		return 1;
	return 0;
}
#define PTR_FALSE(x) ((void)0)
static inline int ptrOk2(unsigned int addr)
{
	return ((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000) ||
	       ((addr & 0xf8000000) == 0x90000000) || ((addr & 0xff000000) == 0xc0000000) ||
	       ((addr & 0xff800000) == 0xc1000000) || ((addr & 0xf8000000) == 0xd0000000) ||
	       ((addr & 0xffffc000) == 0xe0000000);
}

#pragma push
#pragma cplusplus on
#pragma optimization_level 4
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern "C" void *fn_800733DC(unsigned long, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" void fn_8022AE6C(void);
extern "C" void fn_8022AED0(void *, float, float, float, float);
extern "C" void fn_801C41A4(void *, void *);
extern "C" void fn_801C2008(void *, void *, int);
extern "C" void fn_802CCF64(void *);
extern "C" void fn_80068A54(void *);
extern "C" void fn_802D0680(void *, void *);
extern "C" void fn_8006901C(void *, int);
extern "C" void fn_8006902C(void *, int, int, int, int);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_804A73E0[];
extern float lbl_8055C850;
extern void *lbl_80557A20;
extern char lbl_804997C6[];
extern char lbl_80499793[];
extern char lbl_80499782[];
extern char lbl_80499747[];
extern char lbl_80497AA4[];
extern char lbl_80497A70[];
#pragma push
#pragma cplusplus on
#pragma optimization_level 4
#pragma optimize_for_size on
extern "C" void *fn_8022B8B0(void *arg)
{
	char *p = (char *)fn_800733DC(0x1cfc, arg);
	void *r = p;

	if (p != 0) {
		try {
			fn_8022AE6C();
			*(void **)p = lbl_804A73E0;
			fn_801C41A4(p + 0x20, lbl_804A73E0);
			fn_802CCF64(p + 0x181c);
			fn_80068A54(p + 0x182c);
		} catch (...) {
			fn_8007347C(p, arg);
			fn_803C7660(0, 0, 0);
			return 0;
		}
	}
	lbl_80557A20 = p;
	fn_8022AED0(p, lbl_8055C850, lbl_8055C850, lbl_8055C850, lbl_8055C850);
	(*(void (**)(void *))(*(char **)(p + 0x20) + 12))(p + 0x20);
	fn_801C2008(p + 0x20, p + 0x1010, 0x800);
	p[0x1010] = 0;
	(*(void (**)(void *, int))(*(char **)(p + 0x20) + 16))(p + 0x20, 3);
	*(int *)(p + 0x1814) = 0;
	p[0x1819] = 0;
	*(char **)(p + 0x1828) = p + 0x18d0;
	fn_802D0680(p + 0x181c, p + 0x182c);
	*(char **)(p + 0x1bf4) = p + 0x18cc;
	fn_8006901C(p + 0x182c, 2);
	if (!ptrOk2((unsigned)p + 0x182c))
		Panic__Q24nw4r2dbFPCciPCce(lbl_804997C6, 0x97, lbl_80499793, p + 0x182c);
	if (!ptrOk2((unsigned)p + 0x181c))
		Panic__Q24nw4r2dbFPCciPCce(lbl_80499782, 0x98, lbl_80499747, p + 0x181c);
	*(char **)(p + 0x188c) = p + 0x181c;
	fn_8006902C(p + 0x182c, 0x37, 0x14, 0, 0xff);
	if (!ptrOk2((unsigned)p + 0x182c))
		Panic__Q24nw4r2dbFPCciPCce(lbl_80497AA4, 0x8b, lbl_80497A70, p + 0x182c);
	*(int *)(p + 0x1888) = 0x11;
	return r;
}
#pragma pop
