// g3d_anmtexpat.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 38 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803011A4.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80489DFF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
typedef unsigned long u32;
extern int fn_80337CD8(void *);
extern char *MEMAllocFromAllocator(void *, unsigned);
extern void fn_80301AFC(void *, void *, void *, void *, int, int);
extern char lbl_804AE2FC[];
#define PTRCHK_803033EC(q, line, off) { \
    int b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1, b10 = 1; \
    unsigned long hi = (q) & 0xFF000000; \
    if (hi != 0x80000000 && ((q) & 0xFF800000) != 0x81000000) b10 = 0; \
    if (!b10 && ((q) & 0xF8000000) != 0x90000000) b9 = 0; \
    if (!b9 && hi != 0xC0000000) b8 = 0; \
    if (!b8 && ((q) & 0xFF800000) != 0xC1000000) b7 = 0; \
    if (!b7 && ((q) & 0xF8000000) != 0xD0000000) b6 = 0; \
    if (!b6 && ((q) & 0xFFFFC000) != 0xE0000000) b5 = 0; \
    if (!b5) Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, line, lbl_80489DFF + off, (char *)(q)); }
#pragma inline_depth off
static inline int IsValidPtrAT(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_803012FC.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma pop

// --- auto/text_80301450.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);
extern char lbl_80489DFF[];
#pragma pop
#define ISVALID3(p) (((((unsigned int)(p)) & 0xFF000000u) == 0x80000000u) || ((((unsigned int)(p)) & 0xFF800000u) == 0x81000000u) || \
    ((((unsigned int)(p)) & 0xF8000000u) == 0x90000000u) || ((((unsigned int)(p)) & 0xFF000000u) == 0xC0000000u) || \
    ((((unsigned int)(p)) & 0xFF800000u) == 0xC1000000u) || ((((unsigned int)(p)) & 0xF8000000u) == 0xD0000000u) || \
    ((((unsigned int)(p)) & 0xFFFFC000u) == 0xE0000000u))


// --- auto/text_803015A0.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80489DFF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
#pragma pop
extern void fn_802F89E0(float *p, float x);
extern void fn_8030502C(unsigned char *self);
extern int __fpclassifyf(float);
extern void fn_8032E69C(float *p, void *obj, int idx, float f);
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma inline_depth off
static inline int IsValidPtrTop(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
void fn_80304378(unsigned char *self, float f)
{
    float fv = f;
    int ok = 0;
    if (!IsValidPtrTop(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x265, lbl_80489DFF + 0x12, (const char *)self);
    ok = (__fpclassifyf(fv) > 2 && __fpclassifyf(fv) != 1) ? 1 : 0;
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x266, lbl_80489DFF + 0x297, (const char *)self);
    }
    fn_802F89E0((float *)(self + 0x18), fv);
    if (*(int *)(self + 0x30) != 0)
        fn_8030502C(self);
}
#pragma pop

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma inline_depth off
void fn_8030502C(unsigned char *self)
{
    float f;
    int i;

    if (!IsValidPtrTop(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x2f7, lbl_80489DFF + 0x12, (const char *)self);
    if (!IsValidPtrTop(*(void **)(self + 0x30)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x2f8, lbl_80489DFF + 0x5be, 0);
    f = ((float *)(self + 0x18))[0];
    for (i = 0; i < *(unsigned int *)(self + 0x10); i++) {
        unsigned short idx = ((unsigned short *)*(void **)(self + 0x14))[i];
        if (!(idx & 0x8000)) {
            fn_8032E69C((float *)(self + 0x2c), (char *)(*(void **)(self + 0x30)) + (idx & 0x3fff) * 0x44, idx, f);
        }
    }
}
#pragma pop

// --- auto/text_803017F8.c
#pragma push
typedef struct G3dObjVt {
    char pad[0x14];
    const char* (*GetTypeName)(void* pThis);
} G3dObjVt;

typedef struct G3dObj {
    G3dObjVt* mpVt;
} G3dObj;

#pragma pop

// --- auto/text_80301828.c
#pragma push
extern char lbl_80489D78[];
int fn_803011A4(unsigned char *self, int matId)
{
    int max;
    if (!IsValidPtrAT(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x3b, lbl_80489DFF + 0x12, (const char *)self);
    }
    max = *(int *)(self + 0x10) - 1;
    if (matId > max) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x3c, lbl_80489DFF + 0x45, (const char *)matId);
    }
    return !(*(unsigned short *)(*(char **)(self + 0x14) + matId * 2) & 0x4000);
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_803011A4(unsigned char *self, int matId);
int fn_803012FC(unsigned char *self, int matId)
{
    unsigned int v = (unsigned int)self;
    int max;
    int valid = ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
        ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
        ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
        ((v & 0xFFFFC000) == 0xE0000000);
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x44, lbl_80489DFF + 0x12, (const char *)self);
    }
    max = *(int *)(self + 0x10) - 1;
    if (matId > max) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x45, lbl_80489DFF + 0x45, (const char *)matId, (const char *)max);
    }
    return ((*(unsigned short *)(*(char **)(self + 0x14) + matId * 2) >> 15) & 1) == 0;
}
#pragma pop
void fn_80301450(unsigned char *self)
{
    int i;
    unsigned int v = (unsigned int)self;
    int valid = ((v & 0xFF000000u) == 0x80000000u) || ((v & 0xFF800000u) == 0x81000000u) ||
        ((v & 0xF8000000u) == 0x90000000u) || ((v & 0xFF000000u) == 0xC0000000u) ||
        ((v & 0xFF800000u) == 0xC1000000u) || ((v & 0xF8000000u) == 0xD0000000u) ||
        ((v & 0xFFFFC000u) == 0xE0000000u);
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x4d, lbl_80489DFF + 0x12, (const char *)self);
    for (i = 0; i < ((int *)self)[4]; i++) {
        ((unsigned short *)((unsigned char *)(((unsigned int *)self)[5])))[i] = 0x8000;
    }
    SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 0);
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma pop
int fn_803015A0(unsigned char *self, unsigned char *a, unsigned char *b)
{
    unsigned int v = (unsigned int)self;
    unsigned int v2;
    int r1;
    int r2;
    int valid = ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
        ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
        ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
        ((v & 0xFFFFC000) == 0xE0000000);
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x5e, lbl_80489DFF + 0x12, (const char *)self);
    }
    v2 = (unsigned int)b;
    valid = ((v2 & 0xFF000000) == 0x80000000) || ((v2 & 0xFF800000) == 0x81000000) ||
        ((v2 & 0xF8000000) == 0x90000000) || ((v2 & 0xFF000000) == 0xC0000000) ||
        ((v2 & 0xFF800000) == 0xC1000000) || ((v2 & 0xF8000000) == 0xD0000000) ||
        ((v2 & 0xFFFFC000) == 0xE0000000);
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x5f, lbl_80489DFF + 0x85, (const char *)b);
    }
    r1 = (*(int (**)(void *))(*(unsigned char **)self + 0x18))(self);
    r2 = (*(int (**)(void *))(*(unsigned char **)b + 0x18))(b);
    Warning__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x65, lbl_80489DFF + 0xb8,
                                  (const char *)a, (const char *)b, (const char *)r1, (const char *)r2);
    return 0;
}

const char* fn_803017F8(G3dObj* pObj) {
    G3dObj vObj = *pObj;
    return (*vObj.mpVt->GetTypeName)(pObj) + 4;
}

void *fn_80301828(void)
{
    return lbl_80489D78;
}

const char* fn_80301834(G3dObj* pObj) {
    const char* (*getTypeName)(void*) = pObj->mpVt->GetTypeName;
    return getTypeName(pObj) + 4;
}

#pragma pop

// --- auto/text_80301834.c
#pragma push

#pragma pop

// --- auto/text_80301864.c
#pragma push
extern char lbl_80489D30[];
void *fn_80301864(void)
{
    return lbl_80489D30;
}
#pragma pop

// --- auto/text_80301870.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80489DFF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
typedef struct G3dObjVt3 { char pad[0x18]; const char* (*GetName)(void* pThis); } G3dObjVt3;
typedef struct G3dObj3 { G3dObjVt3* mpVt; } G3dObj3;

static inline int IsValidPtrA(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_803019BC.c
#pragma push
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern char lbl_80489DFF[];
typedef struct G3dObjVt2 { char pad[0x18]; const char* (*GetRefNum)(void* pThis); } G3dObjVt2;
#pragma pop

// --- auto/text_80301AFC.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma inline_depth off
#ifdef __MWERKS__
char lbl_804AE368[];
#else
extern char lbl_804AE368[];
#endif
extern char lbl_80489DFF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
void *fn_8030103C(void *self, void *a, void *b);
static inline int IsValidPtrAFC(const void *p)
{
    unsigned long v = (unsigned long)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_80301E34.c
#pragma push
void* __dt__Q34nw4r3g3d6G3dObjFv(void* p, int flag);
void* dtor_80301E34(void* p) {
    if (p != 0) {
        if (p != 0) {
            __dt__Q34nw4r3g3d6G3dObjFv(p, 0);
        }
    }
    return p;
}

int fn_80301FBC(unsigned char *self, int idx, unsigned char *obj)
{
    int ret;
    int found = 0;
    unsigned int i;
    if (!IsValidPtrAT(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0xa9, lbl_80489DFF + 0x12, (const char *)self);
    }
    if (!(idx >= 0 && idx <= *(int *)(self + 0x18) - 1)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0xaa, lbl_80489DFF + 0x22c, (const char *)idx, 0, *(int *)(self + 0x18) - 1);
    }
    if (!IsValidPtrAT(obj)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0xab, lbl_80489DFF + 0x85, (const char *)obj);
    }
    ret = (*(int (**)(void *, int))(*(unsigned char **)self + 0x40))(self, idx);
    for (i = 0; i < *(unsigned int *)(self + 0x10); i++) {
        if (fn_803012FC(obj, i)) {
            *(unsigned short *)(*(unsigned char **)(self + 0x14) + i * 2) = 0;
            found = 1;
        }
    }
    if (found) {
        SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 1);
    }
    ((unsigned char **)*(unsigned char **)(self + 0x1c))[idx] = obj;
    (*(void (**)(void *, int, int, void *))(*(unsigned char **)obj + 0xc))(obj, 0x10002, 0, self);
    return ret;
}

extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *self, int flag, int b);
#ifndef __MWERKS__
int fn_80301284(void *, int);
#endif
void fn_803022BC(unsigned char *self, int idx)
{
	unsigned long v = (unsigned long)self;
	unsigned int w;
	int i, j;
	int found = 0;
	int b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1, b10 = 1, b11 = 1;

	if ((v & 0xFF000000) != 0x80000000)
		b10 = 0;
	if (b10 != 0 && (v & 0xFF800000) != 0x81000000)
		b11 = 0;
	if (b11 != 0 && (v & 0xF8000000) != 0x90000000)
		b10 = 0;
	if (b10 != 0 && (v & 0xFF000000) != 0xC0000000)
		b9 = 0;
	if (b9 != 0 && (v & 0xFF800000) != 0xC1000000)
		b8 = 0;
	if (b8 != 0 && (v & 0xF8000000) != 0xD0000000)
		b7 = 0;
	if (b7 != 0 && (v & 0xFFFFC000) != 0xE0000000)
		b6 = 0;
	if (b6 == 0) {
		Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0xc8, lbl_80489DFF + 0x12, (const char *)self);
	}
	{
		int ok = !(idx < 0 || idx > *(int *)(self + 0x18) - 1);
		if (!ok) {
			Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0xc9, lbl_80489DFF + 0x22c, (const char *)idx, 0, *(int *)(self + 0x18) - 1);
		}
	}
	{
		void *obj = *(void **)(*(char **)(self + 0x1c) + idx * 4);
		if (obj != 0) {
			unsigned long ov = (unsigned long)obj;
			int c5 = 1, c6 = 1, c7 = 1, c8 = 1, c9 = 1, c10 = 1, c11 = 1;
			if ((ov & 0xFF000000) != 0x80000000)
				c10 = 0;
			if (c10 != 0 && (ov & 0xFF800000) != 0x81000000)
				c11 = 0;
			if (c11 != 0 && (ov & 0xF8000000) != 0x90000000)
				c10 = 0;
			if (c10 != 0 && (ov & 0xFF000000) != 0xC0000000)
				c9 = 0;
			if (c9 != 0 && (ov & 0xFF800000) != 0xC1000000)
				c8 = 0;
			if (c8 != 0 && (ov & 0xF8000000) != 0xD0000000)
				c7 = 0;
			if (c7 != 0 && (ov & 0xFFFFC000) != 0xE0000000)
				c6 = 0;
			if (c6 == 0) {
				Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0xcf, lbl_80489DFF + 0x264, (const char *)obj);
			}
			(*(void (**)(void *, int, int, void *))(*(char **)obj + 0xC))(obj, 0x10003, 0, self);
			*(void **)(*(char **)(self + 0x1c) + idx * 4) = 0;
		}
	}
	w = *(unsigned int *)(self + 0x10);
	for (i = 0; i < w; i++) {
		int cur = 0x8000;
		for (j = 0; j < *(int *)(self + 0x18); j++) {
			void *p = *(void **)(*(char **)(self + 0x1c) + j * 4);
			if (p != 0) {
				if (fn_80301284(p, i)) {
					found = 1;
					cur = 0;
					break;
				}
			}
		}
		((unsigned short *)(*(char **)(self + 0x14)))[i] = cur;
	}
	if (!found) {
		SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 0);
	}
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_803025E4(void *self)
{
    unsigned int addr = (unsigned int)self;
    int i;
    int valid = (((((((addr & 0xff000000) == 0x80000000 ||
        (addr & 0xff800000) == 0x81000000) ||
        (addr & 0xf8000000) == 0x90000000) ||
        (addr & 0xff000000) == 0xc0000000) ||
        (addr & 0xff800000) == 0xc1000000) ||
        (addr & 0xf8000000) == 0xd0000000) ||
        (addr & 0xffffc000) == 0xe0000000);
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0xf7, lbl_80489DFF + 0x12, (const char *)self);
    }
    for (i = 0; i < *(int *)((char *)self + 0x18); i++) {
        (*(void (**)(void *, int))(**(char ***)self + 0x10))(self, i);
    }
}

extern float lbl_8055E3B0;
#pragma inline_depth off
float fn_80302A2C(unsigned char *self);
#pragma inline_depth off
float fn_80302A20(unsigned char *self)
{
    int i;
    if (!IsValidPtrAT(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x11e, lbl_80489DFF + 0x12, (const char *)self);
    }
    for (i = 0; i < *(int *)(self + 0x18); i++) {
        int idx;
        void *obj = *(void **)(*(char **)(self + 0x1c) + i * 4);
        if (obj != 0) {
            (*(void (**)(void *))(*(char **)obj + 0x20))(obj);
        }
        idx = i + 1;
    }
    return lbl_8055E3B0;
}
extern float lbl_8055E3B4;
float fn_80302D20(void* self)
{
    unsigned int addr = (unsigned int)self;
    int i;
    int valid = (((((((addr & 0xff000000) == 0x80000000 ||
        (addr & 0xff800000) == 0x81000000) ||
        (addr & 0xf8000000) == 0x90000000) ||
        (addr & 0xff000000) == 0xc0000000) ||
        (addr & 0xff800000) == 0xc1000000) ||
        (addr & 0xf8000000) == 0xd0000000) ||
        (addr & 0xffffc000) == 0xe0000000);
    if (!valid) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x13d, lbl_80489DFF + 0x12, (const char *)self);
    }
    for (i = 0; i < *(int *)((char *)self + 0x18); i++) {
        char* p = *(char **)(*(char **)((char *)self + 0x1c) + i * 4);
        if (p != 0) {
            (*(void (**)(void *))(*(char **)p + 0x2c))(p);
        }
    }
    return lbl_8055E3B4;
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern int fn_80301284(unsigned char *self, int matId);
int fn_80302E74(unsigned char *self, int *matId)
{
    int i, j, flag;
    int result = 0;
    unsigned int v = (unsigned int)self;
    int ok = ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x14d, lbl_80489DFF + 0x12, (const char *)self);
    }
    if (matId[0] == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x14e, lbl_80489DFF + 0x312, (const char *)0);
    }
    for (i = 0; i < *(int *)(self + 0x18); i++) {
        void *obj = *(void **)(*(char **)(self + 0x1c) + i * 4);
        if (obj != 0) {
            flag = 0;
            (*(int (**)(void *, int *))(*(char **)obj + 0x30))(obj, matId);
            if (!result)
                result = flag;
            for (j = 0; j < *(int *)(self + 0x10); j++) {
                if (fn_80301284((unsigned char *)obj, j) != 0) {
                    ((unsigned short *)(*(char **)(self + 0x14)))[j] = (unsigned short)i;
                }
            }
        }
    }
    SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(self, 4, 1);
    return result;
}
#pragma pop

void fn_8030306C(unsigned char *self)
{
    unsigned long v = (unsigned long)self;
    int i;
    int b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1, b10 = 1, b11 = 1;
    if ((v & 0xFF000000) != 0x80000000) b5 = 0;
    if ((v & 0xFF800000) != 0x81000000) b10 = 0;
    if (b10 != 0)
        if ((v & 0xF8000000) != 0x90000000) b9 = 0;
    if (b9 != 0)
        if ((v & 0xFF000000) != 0xC0000000) b8 = 0;
    if (b8 != 0)
        if ((v & 0xFF800000) != 0xC1000000) b7 = 0;
    if (b7 != 0)
        if ((v & 0xF8000000) != 0xD0000000) b6 = 0;
    if (b6 != 0)
        if ((v & 0xFFFFC000) != 0xE0000000) b5 = 0;
    if (b5 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x172, lbl_80489DFF + 0x12, (const char *)self);
    }
    for (i = 0; i < *(int *)(self + 0x18); i++) {
        char *p = *(char **)(*(char **)(self + 0x1c) + i * 4);
        if (p != 0) {
            (*(void (**)(void *, int))(*(char **)p + 0x34))(p, 0);
        }
    }
    fn_80301450(self);
}

#pragma pop

#pragma pop

// --- auto/text_80301E74.c
#pragma push
extern char lbl_804AE368[];
extern char lbl_80489DFF[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
typedef unsigned int uint_;
static inline int IsValidPtr76(const void *p)
{
    uint_ v = (uint_)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_80301FBC.c
#pragma push

#pragma pop

// --- auto/text_803022BC.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma inline_depth off
typedef unsigned long u32;
static inline int IsValidPtr22(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- fn_803022BC
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern char lbl_80489DFF[];
int fn_80301284(unsigned char *self, int matId);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *self, int flag, int b);
#pragma pop

// --- auto/text_803025E4.c
#pragma push
typedef unsigned int uint;
#pragma inline_depth off
static inline int IsValidPtr2(const void *p)
{
    uint v = (uint)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_80302724.c
#pragma push

#pragma pop

#pragma cplusplus on
class G3dChild {
public:
    virtual void unk08();
    virtual void unk0C();
    virtual void unk10();
    virtual void unk14();
    virtual void unk18();
    virtual void unk1C();
    virtual void unk20();
    virtual void unk24();
};

// --- auto/text_80302874.c
#pragma push
#pragma cplusplus reset
typedef unsigned char u8x;
#pragma cplusplus on
#pragma pop

// --- auto/text_80302A20.c
#pragma push

#pragma pop

// --- auto/text_80302B74.c
#pragma push

#pragma pop

// --- auto/text_80302D20.c
#pragma push

// --- auto/text_80302E74.c
#pragma push

#pragma pop

// --- auto/text_8030306C.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80489DFF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
#pragma pop

// --- auto/text_803031C4.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_80489DFF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
void fn_803031C4(char *self, int tag, char *file, char *what)
{
    int i = 0;
    if (!IsValidPtrAT(self))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x185, lbl_80489DFF + 0x12, (const char *)self);
    switch (tag) {
    case 1:
        for (i = 0; i < *(int *)(self + 0x18); i++) {
            char *obj = *(char **)(*(char **)(self + 0x1c) + i * 4);
            if (obj == what) {
                (*(void (**)(char *, int))(*(char **)self + 0x40))(self, i);
                break;
            }
        }
        if (i >= *(int *)(self + 0x18))
            Warning__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x19a, lbl_80489DFF + 0x339, file, what);
        break;
    case 2:
        if (*(int *)(self + 4) != 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x1a0, lbl_80489DFF + 0x386, 0);
        *(int *)(self + 4) = 0;
        break;
    case 3:
        if (*(int *)(self + 4) == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x1a7, lbl_80489DFF + 0x3a8, 0);
        *(int *)(self + 4) = (int)what;
        break;
    }
}

void *fn_803033EC(void *alloc, unsigned long *size, int **res, int count, int *model)
{
    unsigned long n, bytes, total;
    char *mem;
    if (!*res)
        return 0;
    n = fn_80337CD8(res);
    bytes = (n * 2 + 0x20) & ~3;
    total = (bytes + count * 4 + 3) & ~3;
    if (model) {
        PTRCHK_803033EC((unsigned long)model, 0x1cf, 0x3cb);
        *(int *)model = (int)total;
    }
    if (!alloc)
        return 0;
    PTRCHK_803033EC((unsigned long)alloc, 0x1d8, 0x17e);
    mem = MEMAllocFromAllocator(alloc, (unsigned)total);
    if (!mem)
        return 0;
    PTRCHK_803033EC((unsigned long)mem, 0x1e2, 0x3ff);
    if ((unsigned long)mem & 3) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x1e3, lbl_80489DFF + 0x431, mem);
    }
    fn_80301AFC(mem, alloc, mem + 0x20, mem + bytes, (int)n, count);
    *(void **)mem = lbl_804AE2FC;
    PTRCHK_803033EC((unsigned long)mem, 0xaf, 0x3ff);
    return mem;
}

#pragma cplusplus on
extern "C" unsigned short fn_80303FC8(void *);
#ifdef __MWERKS__ /* redundant C-linkage redeclarations; clang parses the file as C++ */
extern "C" int fn_80337CD8(void *);
#endif
extern "C" void fn_8030402C(unsigned char *, void *, void *, void *, void *, void *);
#pragma use_lmw_stmw on
#ifdef __MWERKS__ /* redundant C-linkage redeclarations; clang parses the file as C++ */
extern "C" char *MEMAllocFromAllocator(void *, unsigned);
#endif
extern "C" void fn_803C7660(int, int, int);
#pragma cplusplus on
#pragma use_lmw_stmw on
extern "C" char *fn_80303B6C(void *allocator, unsigned *size, void **anim, void **model, int cache)
{
    if (!*anim || !*model) return 0;
    unsigned count = fn_80303FC8(anim);
    unsigned mats = fn_80337CD8(model);
    unsigned bytes = (cache ? count : 0) * 0x44;
    unsigned total = bytes + mats * 2 + 0x34;
    if (size) {
        if (!(((((((((unsigned)size & 0xff000000U) == 0x80000000U || ((unsigned)size & 0xff800000U) == 0x81000000U ? 1 : 0) || ((unsigned)size & 0xf8000000U) == 0x90000000U ? 1 : 0) || ((unsigned)size & 0xff000000U) == 0xc0000000U ? 1 : 0) || ((unsigned)size & 0xff800000U) == 0xc1000000U ? 1 : 0) || ((unsigned)size & 0xf8000000U) == 0xd0000000U ? 1 : 0) || ((unsigned)size & 0xffffc000U) == 0xe0000000U ? 1 : 0)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x226, lbl_80489DFF + 0x3cb, (const char *)size);
        *size = total;
    }
    if (!allocator) return 0;
    if (!(((((((((unsigned)allocator & 0xff000000U) == 0x80000000U || ((unsigned)allocator & 0xff800000U) == 0x81000000U ? 1 : 0) || ((unsigned)allocator & 0xf8000000U) == 0x90000000U ? 1 : 0) || ((unsigned)allocator & 0xff000000U) == 0xc0000000U ? 1 : 0) || ((unsigned)allocator & 0xff800000U) == 0xc1000000U ? 1 : 0) || ((unsigned)allocator & 0xf8000000U) == 0xd0000000U ? 1 : 0) || ((unsigned)allocator & 0xffffc000U) == 0xe0000000U ? 1 : 0)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x22f, lbl_80489DFF + 0x17e, (const char *)allocator);
    char *mem = MEMAllocFromAllocator(allocator, total);
    if (!mem) return 0;
    if (!(((((((((unsigned)mem & 0xff000000U) == 0x80000000U || ((unsigned)mem & 0xff800000U) == 0x81000000U ? 1 : 0) || ((unsigned)mem & 0xf8000000U) == 0x90000000U ? 1 : 0) || ((unsigned)mem & 0xff000000U) == 0xc0000000U ? 1 : 0) || ((unsigned)mem & 0xff800000U) == 0xc1000000U ? 1 : 0) || ((unsigned)mem & 0xf8000000U) == 0xd0000000U ? 1 : 0) || ((unsigned)mem & 0xffffc000U) == 0xe0000000U ? 1 : 0)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x239, lbl_80489DFF + 0x3ff, (const char *)mem);
    char *results = cache ? mem + 0x34 : 0;
    char *bindings = mem + bytes + 0x34;
    if ((unsigned)mem & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x23d, lbl_80489DFF + 0x431, (const char *)mem);
    if ((unsigned)results & 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x23e, lbl_80489DFF + 0x4ab, (const char *)results);
    if ((unsigned)bindings & 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x23f, lbl_80489DFF + 0x4f5, (const char *)bindings);
    if (mem) {
        void *copy = *anim;
        try {
            fn_8030402C((unsigned char *)mem, allocator, &copy, bindings, (void *)mats, results);
        } catch (...) {
            throw;
        }
    }
    return mem;
}
// --- auto/text_803033EC.c
#pragma pop
#pragma push
#pragma cplusplus on
#pragma use_lmw_stmw on
extern char lbl_80489DFF[];
extern char lbl_804AE2FC[];
extern char lbl_804AE428[];
extern char lbl_804AE45B[];
#ifdef __MWERKS__ /* redundant C-linkage redeclarations; clang parses the file as C++ */
extern "C" char lbl_804AE428[];
extern "C" char lbl_804AE45B[];
extern "C" char lbl_80489DFF[];
extern "C" char lbl_804AE2FC[];
extern "C" char *MEMAllocFromAllocator(void *, unsigned);
extern "C" int fn_80337CD8(void *);
extern "C" void fn_80301AFC(void *, void *, void *, void *, int, int);
extern "C" void fn_803C7660(int, int, int);
extern "C" void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
#endif
extern char *MEMAllocFromAllocator(void *, unsigned);
extern int fn_80337CD8(void *);
extern void fn_80301AFC(void *self, void *a, void *b, void *c, void *d, void *e);
extern void fn_803C7660(int, int, int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
int fn_80337CD8(void *);
void fn_80301AFC(void *, void *, void *, void *, void *, void *);
char *MEMAllocFromAllocator(void *, unsigned);
void fn_803C7660(int, int, int);
static inline int ISV803033EC(const void *p)
{
    unsigned long v = (unsigned long)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_803038B4.c
#pragma push

#pragma pop

// --- auto/text_80303B6C.c
#pragma push

#pragma pop

// --- auto/text_80303FC8.c
#pragma push
extern char lbl_80489DFF[];
extern char lbl_80498BB4[];
extern char lbl_80498B98[];
extern char lbl_80498B88[];
extern char lbl_80556AA8;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
typedef struct { char pad[0x32]; unsigned short v; } Inner;
typedef struct { Inner *p; } Outer;

unsigned short fn_80303FC8(Outer *o)
{
    if (o->p == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498BB4, 0x5c, lbl_80498B98, lbl_80498B88, &lbl_80556AA8);
    }
    return o->p->v;
}

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern char lbl_804ADE48[];
extern char lbl_804ADE0A[];
extern char lbl_804ADDFD[];
extern char lbl_804ADDC8[];
extern char lbl_804AE290[];
extern void *lbl_80555138[];
extern float lbl_8055E3B0, lbl_8055E3B4;
extern double lbl_8055E3B8;
extern void fn_8030103C(unsigned char *self, void *arg1, void *arg2, void *arg3);
#pragma inline_depth off
void fn_8030402C(unsigned char *self, void *arg1, void *arg2, void *arg3, void *arg4)
{
    void *ptr;
    int num;
    unsigned int v;

    fn_8030103C(self, arg1, arg2, arg3);
    if (*(void **)arg2 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498BB4, 0x5c, lbl_80498B98, lbl_80498B88, &lbl_80556AA8);
    num = *(int *)((char *)*(void **)arg2 + 0x38);
    if (num < 0 || num > 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADE48, 0x3c, lbl_804ADE0A, (const char *)num, 0, 1);
    ptr = lbl_80555138[num];
    if (*(void **)arg2 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498BB4, 0x5c, lbl_80498B98, lbl_80498B88, &lbl_80556AA8);
    *(float *)(self + 0x18) = lbl_8055E3B0;
    *(float *)(self + 0x1c) = lbl_8055E3B4;
    *(float *)(self + 0x20) = lbl_8055E3B0;
    *(float *)(self + 0x24) = (float)((double)(unsigned int)*(unsigned short *)((char *)*(void **)arg2 + 0x30) - lbl_8055E3B8);
    *(void **)(self + 0x28) = ptr;
    v = (unsigned int)ptr;
    if (!(((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
          ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
          ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
          ((v & 0xFFFFC000) == 0xE0000000)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDFD, 0x6a, lbl_804ADDC8, (const char *)ptr);
    *(void **)(self + 0x2c) = *(void **)arg2;
    *(void **)self = lbl_804AE290;
    *(void **)(self + 0x30) = arg4;
    v = (unsigned int)self;
    if (!(((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
          ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
          ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
          ((v & 0xFFFFC000) == 0xE0000000)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x25a, lbl_80489DFF + 0x12, (const char *)self);
    if (*(void **)(self + 0x30) != 0)
        fn_8030502C(self);
}
extern void fn_8032E69C(float *p, void *obj, int idx, float f);
extern float lbl_80556A68;
float fn_803044EC(unsigned char *p);
float fn_80304500(unsigned char *self)
{
    unsigned long v = (unsigned long)self;
    int res = 1;
    if ((v & 0xFF000000u) != 0x80000000u) res = 0;
    if ((v & 0xFF800000u) != 0x81000000u) res &= 0;
    if ((v & 0xF8000000u) != 0x90000000u) res &= 1 - 1;
    if ((v & 0xFF000000u) != 0xC0000000u) res = res & 0;
    if ((v & 0xFF800000u) != 0xC1000000u) res = 0;
    if ((v & 0xF8000000u) != 0xD0000000u) res = 0;
    if ((v & 0xFFFFC000u) != 0xE0000000u) res = 0;
    if (!res)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x273, lbl_80489DFF + 0x12, (const char *)self);
    return ((float *)(self + 0x18))[0];
}

#ifdef __MWERKS__ /* redundant C-linkage redeclarations; clang parses the file as C++ */
extern "C" int __fpclassifyf(float);
#endif
#pragma inline_depth off
extern "C" void fn_80304614(unsigned char *self, float f)
{
    int ok;
    unsigned int v = (unsigned int)self;

    int valid = ((v & 0xFF000000) == 0x80000000) ||
                ((v & 0xFF800000) == 0x81000000) ||
                ((v & 0xF8000000) == 0x90000000) ||
                ((v & 0xFF000000) == 0xC0000000) ||
                ((v & 0xFF800000) == 0xC1000000) ||
                ((v & 0xF8000000) == 0xD0000000) ||
                ((v & 0xFFFFC000) == 0xE0000000);
    if (!valid)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x27b, lbl_80489DFF + 0x12, (const char *)self);
    ok = __fpclassifyf(f) > 2 && __fpclassifyf(f) != 1;
    if (!ok)
        ((void (*)(const char *, int, const char *, ...))Panic__Q24nw4r2dbFPCciPCce)(lbl_80489DFF, 0x27c, lbl_80489DFF + 0x2d5, f);
    *(float *)(self + 0x1c) = f;
    if (0.0f == f && *(int *)(self + 0x30) != 0)
        fn_8030502C(self);
}
float fn_803047B0(unsigned char *self)
{
    unsigned long v = (unsigned long)self;
    int b5 = 1, b6 = 1, b7 = 1, b8 = 1, b9 = 1, b10 = 1, b11 = 1;
    if ((v & 0xFF000000) != 0x80000000) b5 = 0;
    if (b5 != 0 && (v & 0xFF800000) != 0x81000000) b10 = 0;
    if (b10 != 0 && (v & 0xF8000000) != 0x90000000) b9 = 0;
    if (b9 != 0 && (v & 0xFF000000) != 0xC0000000) b8 = 0;
    if (b8 != 0 && (v & 0xFF800000) != 0xC1000000) b7 = 0;
    if (b7 != 0 && (v & 0xF8000000) != 0xD0000000) b6 = 0;
    if (b6 != 0 && (v & 0xFFFFC000) != 0xE0000000) b5 = 0;
    if (b5 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x28b, lbl_80489DFF + 0x12, (const char *)self);
    }
    return ((float *)(self + 0x1c))[0];
}

void fn_8030528C(unsigned char *self, int cmd, void *arg, int unused)
{
    unsigned int v = (unsigned int)self;

    if (!(((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
          ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
          ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
          ((v & 0xFFFFC000) == 0xE0000000)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x30d, lbl_80489DFF + 0x12, (const char *)self);
    if (cmd == 8) {
        (*(void (**)(unsigned char *))(*(unsigned char **)self + 0x24))(self);
    } else if (cmd == 0x10003) {
        if (*(void **)(self + 4) != 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x319, lbl_80489DFF + 0x386, 0);
        *(void **)(self + 4) = 0;
    } else if (cmd == 0x10002) {
        if (*(void **)(self + 4) != 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_80489DFF, 0x320, lbl_80489DFF + 0x3a8, 0);
    }
    *(void **)(self + 4) = arg;
}

#pragma pop

// --- auto/text_8030402C.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#undef IsValidPtrTop
static inline int IsValidPtrTop2(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#define IsValidPtrTop IsValidPtrTop2
static inline int IsValidPtr40(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_80304378.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

#pragma pop

// --- auto/text_80304500.c
#pragma push
#pragma inline_depth off
extern char lbl_80489DFF[];
typedef unsigned long u32;
static inline int IsValidPtr(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop
extern char lbl_80489DFF[];

// --- auto/text_80304614.c
#pragma push
typedef unsigned long u32;
#pragma inline_depth off
static inline int IsValidPtr46(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_803047B0.c
#pragma push
extern char lbl_80489DFF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
#pragma pop

extern float lbl_8055E3B0, lbl_80556A68;

// --- auto/text_80304D7C.c
#pragma push
extern char lbl_80489DFF[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void fn_8032E69C(float *p, void *obj, int idx, float f);
#pragma pop

// --- auto/text_803048C4.c
#pragma push
extern char lbl_80489DFF[];
extern char lbl_80498BB4[];
extern char lbl_80498B98[];
extern char lbl_80498B88[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80556AA8;
extern char lbl_80556A40;
extern char lbl_80556A98;
extern char lbl_80554F0C;
extern char lbl_80556AAC;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);
extern unsigned short fn_80303FC8(void *);
extern int fn_80337CD8(void *);
extern int fn_80337B2C(void *, void **);
extern void fn_802F92A8(void *out, void *arg);
extern int fn_803012FC(unsigned char *self, int matId);
#pragma inline_depth off
typedef unsigned char u8;
typedef unsigned long u32;
static inline int IsValidPtr3(const void *p)
{
    u32 v = (u32)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}
#pragma pop

// --- auto/text_80304A10.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma inline_depth off
extern int fn_80337CD8(void *);
extern int fn_80337B2C(void *, void **);
extern void fn_802F92A8(void *out, void *arg);
extern char lbl_80489DFF[];
extern char lbl_80498BB4[];
extern char lbl_80498B98[];
extern char lbl_80498B88[];
extern char lbl_804ADDB7[];
extern char lbl_804ADD9D[];
extern char lbl_804ADD8C[];
extern char lbl_804ADD54[];
extern char lbl_80497136[];
extern char lbl_8049711C[];
extern char lbl_80556AA8;
extern char lbl_80556A40;
extern char lbl_80556A98;
extern char lbl_80554F0C;
extern char lbl_80556AAC;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, const char *, ...);
extern void SetAnmFlag__Q34nw4r3g3d6AnmObjFQ44nw4r3g3d6AnmObj7AnmFlagb(void *, int, int);
extern unsigned short fn_80303FC8(void *);
extern int fn_80337CD8(void *);
extern int fn_80337B2C(void *, void **);
extern void fn_802F92A8(void *out, void *arg);
#pragma pop

// --- auto/text_80304D7C.c
#pragma push

#pragma pop

// --- auto/text_8030502C.c
#pragma push

#pragma pop

// --- auto/text_8030528C.c
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma pop
