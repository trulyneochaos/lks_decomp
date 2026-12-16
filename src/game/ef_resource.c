// ef_resource.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 15 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8037AFC0.c
#pragma push

#pragma pop

// --- auto/text_8037B220.c
#pragma push
#pragma optimization_level 4
#pragma peephole off
#pragma use_lmw_stmw on

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];
extern int strcmp(const char *, const char *);

static inline int fn_8037B220_ptrok(unsigned int v)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;

    if (((v + 0x80000000u) & 0xff000000u) == 0) ok6 = 0;
    if (ok6 && ((v & 0xff800000u) + 0x7f000000u) == 0) ok5 = 0;
    if (ok5 && ((v & 0xf8000000u) + 0x70000000u) == 0) ok4 = 0;
    if (ok4 && ((v + 0x40000000u) & 0xff000000u) == 0) ok3 = 0;
    if (ok3 && ((v & 0xff800000u) + 0x3f000000u) == 0) ok2 = 0;
    if (ok2 && ((v & 0xf8000000u) + 0x30000000u) == 0) ok1 = 0;
    if (ok1 && ((v & 0xffffc000u) + 0x20000000u) == 0) return 1;
    return 0;
}

#pragma pop

// --- auto/text_8037B4A4.c
#pragma push

#pragma pop

// --- auto/text_8037B650.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];

#pragma pop

// --- auto/text_8037B7E8.c
#pragma push
#pragma use_lmw_stmw on

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];
extern int strcmp(const char *, const char *);

#pragma pop

// --- auto/text_8037BA6C.c
#pragma push
#pragma use_lmw_stmw on

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];
extern int strncmp(const char *, const char *, unsigned long);
extern void *memset(void *, int, unsigned long);
extern void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(void *, void *);
extern char *fn_8037AFC0(char *, unsigned int);

static inline int fn_8037BA6C_ptrok(unsigned int v)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;

    if ((v & 0xff000000u) == 0x80000000u || (v & 0xff800000u) == 0x7f000000u) ok6 = 0;
    if (ok6) goto c3;
    if ((v & 0xf8000000u) == 0x70000000u) goto c3;
    ok5 = 0;
c3:
    if (ok5) goto c4;
    if ((v & 0xff000000u) == 0x40000000u) goto c4;
    ok4 = 0;
c4:
    if (ok4) goto c5;
    if ((v & 0xff800000u) == 0x3f000000u) goto c5;
    ok3 = 0;
c5:
    if (ok3) goto c6;
    if ((v & 0xf8000000u) == 0x30000000u) goto c6;
    ok2 = 0;
c6:
    if (ok2) goto c7;
    if ((v & 0xffffc000u) == 0x20000000u) goto c7;
    ok1 = 0;
c7:
    if (!ok1) return 0;
    return 1;
}

#pragma pop

// --- auto/text_8037BD90.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];
extern int strncmp(const char *, const char *, unsigned long);

#pragma pop

// --- auto/text_8037BFE0.c
#pragma push

#pragma pop

// --- auto/text_8037C170.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];
extern const char lbl_804B1090[];
extern const char lbl_804B10D4[];
extern char *fn_8037B7E8(char *, char *);
extern void *List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(const void *, const void *);

static inline int nw4rDbCheckPtr(const void *ptr)
{
    unsigned int v = (unsigned int)ptr;
    if ((v & 0xff000000u) == 0x80000000u) return 1;
    if ((v & 0xff800000u) == 0x7f000000u) return 1;
    if ((v & 0xf8000000u) == 0x70000000u) return 1;
    if ((v & 0xff000000u) == 0x40000000u) return 1;
    if ((v & 0xff800000u) == 0x3f000000u) return 1;
    if ((v & 0xf8000000u) == 0x30000000u) return 1;
    if ((v & 0xffffc000u) == 0x20000000u) return 1;
    return 0;
}

#define NW4R_DB_ASSERTPTR(ptr, line) \
    do { if (!nw4rDbCheckPtr(ptr)) Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, (line), lbl_80491CA8 + 0x27b, (ptr)); } while (0)

#pragma pop

// --- auto/text_8037C3C8.c
#pragma push

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];

#pragma pop

// --- auto/text_8037C4F4.c
#pragma push
#pragma optimization_level 4
#pragma peephole off
#pragma use_lmw_stmw on

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];
extern char *fn_8037B4A4(char *, unsigned int);
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(const void *, const void *);

#pragma pop

// --- auto/text_8037C788.c
#pragma push

static inline int fn_8037C788_ptrok(unsigned int v)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;

    if (((v & 0xff000000u) + 0x80000000u) == 0) goto c2;
    if (((v & 0xff800000u) + 0x7f000000u) == 0) goto c2;
    ok6 = 0;
c2:
    if (ok6) goto c3;
    if (((v & 0xf8000000u) + 0x70000000u) == 0) goto c3;
    ok5 = 0;
c3:
    if (ok5) goto c4;
    if (((v & 0xff000000u) + 0x40000000u) == 0) goto c4;
    ok4 = 0;
c4:
    if (ok4) goto c5;
    if (((v & 0xff800000u) + 0x3f000000u) == 0) goto c5;
    ok3 = 0;
c5:
    if (ok3) goto c6;
    if (((v & 0xf8000000u) + 0x30000000u) == 0) goto c6;
    ok2 = 0;
c6:
    if (ok2) goto c7;
    if (((v & 0xffffc000u) + 0x20000000u) == 0) goto c7;
    ok1 = 0;
c7:
    if (ok1 == 0) return 0;
    if (ok1) return 1;
    return 0;
}

static inline int fn_8037C788_ptrok2(unsigned int v)
{
    int ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;

    if (((v & 0xff000000u) + 0x80000000u) == 0) return 0;
    if (((v & 0xff800000u) + 0x7f000000u) == 0) return 0;
    if (((v & 0xf8000000u) + 0x70000000u) == 0) ok4 = 0;
    if (ok4 && ((v & 0xff000000u) + 0x40000000u) == 0) ok3 = 0;
    if (ok3 && ((v & 0xff800000u) + 0x3f000000u) == 0) ok2 = 0;
    if (ok2 && ((v & 0xf8000000u) + 0x30000000u) == 0) ok1 = 0;
    if (ok1 && ((v & 0xffffc000u) + 0x20000000u) == 0) ok5 = 0;
    return ok5;
}

#pragma pop

// --- auto/text_8037CAAC.c
#pragma push
#pragma use_lmw_stmw on

#define fn_8037CAAC_ptrok(p) \
    ((int)(((unsigned int)(p) & 0xff000000u) + 0x80000000u) != 0 && \
     (int)(((unsigned int)(p) & 0xff800000u) + 0x7f000000u) != 0 && \
     (int)(((unsigned int)(p) & 0xf8000000u) + 0x70000000u) != 0 && \
     (int)(((unsigned int)(p) & 0xff000000u) + 0x40000000u) != 0 && \
     (int)(((unsigned int)(p) & 0xff800000u) + 0x3f000000u) != 0 && \
     (int)(((unsigned int)(p) & 0xf8000000u) + 0x30000000u) != 0 && \
     (int)(((unsigned int)(p) & 0xffffc000u) + 0x20000000u))

static inline int fn_8037CAAC_ptrok_i(unsigned int id)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int v = id;
    unsigned int t;

    t = v & 0xff000000u;
    if (t == 0x80000000u || (t = v & 0xff800000u) == 0x7f000000u) {
        ok6 = 0;
    }
    if (!ok6 && (t = v & 0xf8000000u) == 0x70000000u) {
        ok5 = 0;
    }
    if (!ok5 && (t = v & 0xff000000u) == 0x40000000u) {
        ok4 = 0;
    }
    if (!ok4 && (t = v & 0xff800000u) == 0x3f000000u) {
        ok3 = 0;
    }
    if (!ok3 && (t = v & 0xf8000000u) == 0x30000000u) {
        ok2 = 0;
    }
    if (!ok2 && (t = v & 0xffffc000u) == 0x20000000u) {
        ok1 = 0;
    }
    return ok1;
}

#pragma pop

// --- auto/text_8037CDDC.c
#pragma push
#pragma use_lmw_stmw on

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80491CA8[];
extern char *fn_8037B220(char *, char *);
extern void *List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(const void *, const void *);

static inline int fn_8037CDDC_ptr(const void *p)
{
    unsigned int v = (unsigned int)p;

    if ((v & 0xff000000u) == 0x80000000u) return 1;
    if ((v & 0xff800000u) == 0x7f000000u) return 1;
    if ((v & 0xf8000000u) == 0x70000000u) return 1;
    if ((v & 0xff000000u) == 0x40000000u) return 1;
    if ((v & 0xff800000u) == 0x3f000000u) return 1;
    if ((v & 0xf8000000u) == 0x30000000u) return 1;
    if ((v & 0xffffc000u) == 0x20000000u) return 1;
    return 0;
}

#pragma pop

// --- auto/text_8037D0E8.c
#pragma push

#pragma pop

char *fn_8037AFC0(char *self, unsigned int idx)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int addr = (unsigned int)self;
    char *mem;
    unsigned short count;
    unsigned short i;

    if ((addr & 0xFF000000) == 0x80000000 || (addr & 0xFF800000) == 0x7F000000) goto c2;
    ok6 = 0;
c2:
    if (ok6) goto c3;
    if ((addr & 0xF8000000) == 0x70000000) goto c3;
    ok5 = 0;
c3:
    if (ok5) goto c4;
    if ((addr & 0xFF000000) == 0x40000000) goto c4;
    ok4 = 0;
c4:
    if (ok4) goto c5;
    if ((addr & 0xFF800000) == 0x3F000000) goto c5;
    ok3 = 0;
c5:
    if (ok3) goto c6;
    if ((addr & 0xF8000000) == 0x30000000) goto c6;
    ok2 = 0;
c6:
    if (ok2) goto c7;
    if ((addr & 0xFFFFC000) == 0x20000000) goto c7;
    ok1 = 0;
c7:
    if (!ok1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x70, lbl_80491CA8 + 0x10, self);

    mem = self + *(unsigned int *)self;
    count = *(unsigned short *)(mem + 4);
    for (i = 0; i < count; i++) {
        mem += 2 + (((unsigned int)(unsigned char)mem[0] << 8) + (unsigned char)mem[1]);
        *(int *)((char *)self + *(unsigned int *)mem) = (int)mem;
        mem += 8;
    }
    return 0;
}

char *fn_8037B220(char *self, char *name)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int v = (unsigned int)self;
    char *base;
    char *node;
    unsigned short count;
    unsigned int i;

    if ((v & 0xff000000u) == 0x80000000u || (v & 0xff800000u) == 0x7f000000u) goto c2;
    ok6 = 0;
c2:
    if (ok6) goto c3;
    if ((v & 0xf8000000u) == 0x70000000u) goto c3;
    ok5 = 0;
c3:
    if (ok5) goto c4;
    if ((v & 0xff000000u) == 0x40000000u) goto c4;
    ok4 = 0;
c4:
    if (ok4) goto c5;
    if ((v & 0xff800000u) == 0x3f000000u) goto c5;
    ok3 = 0;
c5:
    if (ok3) goto c6;
    if ((v & 0xf8000000u) == 0x30000000u) goto c6;
    ok2 = 0;
c6:
    if (ok2) goto c7;
    if ((v & 0xffffc000u) == 0x20000000u) goto c7;
    ok1 = 0;
c7:
    if (!ok1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0xb3, lbl_80491CA8 + 0x10, self);

    ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
    v = (unsigned int)name;
    if ((v & 0xff000000u) == 0x80000000u || (v & 0xff800000u) == 0x7f000000u) goto d2;
    ok6 = 0;
d2:
    if (ok6) goto d3;
    if ((v & 0xf8000000u) == 0x70000000u) goto d3;
    ok5 = 0;
d3:
    if (ok5) goto d4;
    if ((v & 0xff000000u) == 0x40000000u) goto d4;
    ok4 = 0;
d4:
    if (ok4) goto d5;
    if ((v & 0xff800000u) == 0x3f000000u) goto d5;
    ok3 = 0;
d5:
    if (ok3) goto d6;
    if ((v & 0xf8000000u) == 0x30000000u) goto d6;
    ok2 = 0;
d6:
    if (ok2) goto d7;
    if ((v & 0xffffc000u) == 0x20000000u) goto d7;
    ok1 = 0;
d7:
    if (!ok1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0xb4, lbl_80491CA8 + 0x46, name);

    base = self + *(unsigned int *)self;
    count = *(unsigned short *)(base + 4);
    node = base + 8;
    for (i = 0; i < count; i++) {
        unsigned int ofs = ((unsigned int)(unsigned char)node[0] << 8) + (unsigned char)node[1];
        char *tag = node + 2;
        unsigned int val;

        node = tag + ofs;
        val = ((unsigned int)(unsigned char)node[3] << 24) + ((unsigned int)(unsigned char)node[1] << 16) +
              ((unsigned int)(unsigned char)node[2] << 8) + (unsigned char)node[0];
        node += 8;
        if (strcmp(name, tag) == 0)
            return base + val;
    }
    return 0;
}

char *fn_8037B4A4(char *self, unsigned int idx)
{
    unsigned int addr = (unsigned int)self;
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned short count;
    unsigned short i;
    char *p;
    unsigned int off;

    if ((addr & 0xFF000000U) == 0x80000000U) goto c2;
    if ((addr & 0xFF800000U) == 0x7F000000U) goto c2;
    ok6 = 0;
c2:
    if (ok6) goto c3;
    if ((addr & 0xF8000000U) == 0x70000000U) goto c3;
    ok5 = 0;
c3:
    if (ok5) goto c4;
    if ((addr & 0xFFFF0000U) == 0x40000000U) goto c4;
    ok4 = 0;
c4:
    if (ok4) goto c5;
    if ((addr & 0xFF800000U) == 0x3F000000U) goto c5;
    ok3 = 0;
c5:
    if (ok3) goto c6;
    if ((addr & 0xF8000000U) == 0x30000000U) goto c6;
    ok2 = 0;
c6:
    if (ok2) goto c7;
    if ((addr & 0xFFFFC000U) == 0x20000000U) goto c7;
    ok1 = 0;
c7:
    if (!ok1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0xde, lbl_80491CA8 + 0x10, self);

    p = self + *(unsigned int *)self;
    count = *(unsigned short *)(p + 4);
    if (idx < count) {
        char *rec = p + 8;
        for (i = 0; i < count; i++) {
            off = ((unsigned int)(unsigned char)rec[0] << 8) + (unsigned char)rec[1];
            rec = rec + 2 + off;
            off = ((unsigned int)(unsigned char)rec[3] << 24) + ((unsigned int)(unsigned char)rec[1] << 16) +
                  ((unsigned char)rec[2] << 8) + (unsigned char)rec[0];
            rec = rec + 8;
            if (i == idx)
                return p + off;
        }
    }
    return 0;
}

int fn_8037B650(char *self)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int v = (unsigned int)self;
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x10a, lbl_80491CA8 + 0x10, self);

    {
        char *base = self + *(unsigned int *)self;
        char *node = base + 8;
        unsigned int i = 0;

        for (; i < *(unsigned short *)(base + 4); i++) {
            unsigned int b0 = (unsigned char)node[0];
            unsigned int b1 = (unsigned char)node[1];
            unsigned int ofs = (b0 << 8) + b1;
            char *tag = node + 2;
            unsigned int val;

            node = tag + ofs;
            {
                unsigned int c0 = (unsigned char)node[0];
                unsigned int c1 = (unsigned char)node[1];
                unsigned int c2 = (unsigned char)node[2];
                unsigned int c3 = (unsigned char)node[3];
                val = (c2 << 8) + c3;
                val = ((c0 << 24) + (c1 << 16)) + val;
            }
            node += 8;
            *(char **)(base + val) = tag;
            *(char **)(base + val + 0x18) = base + val + 0x20;
            *(char **)(base + val + 0x1c) = (char *)((char *)*(char **)(base + val + 8) + (int)(base + val + 0x20));
        }
    }
    return 1;
}

char *fn_8037B7E8(char *self, char *name)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int v = (unsigned int)self;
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x132, lbl_80491CA8 + 0x10, self);

    ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
    v = (unsigned int)name;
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x133, lbl_80491CA8 + 0x46, name);

    {
        char *base = self + *(unsigned int *)self;
        unsigned short count = *(unsigned short *)(base + 4);
        char *node = base + 8;
        unsigned int i;
        char *tag;

        for (i = 0; i < count; i++) {
            unsigned int b0 = (unsigned char)node[0];
            unsigned int b1 = (unsigned char)node[1];
            unsigned int ofs = (b0 << 8) + b1;
            char *data;
            unsigned int val;

            tag = node + 2;
            node = tag + ofs;
            {
                unsigned int c0 = (unsigned char)node[0];
                unsigned int c1 = (unsigned char)node[1];
                unsigned int c2 = (unsigned char)node[2];
                unsigned int c3 = (unsigned char)node[3];
                val = (c2 << 8) + c3;
                val = ((c0 << 24) + (c1 << 16)) + val;
            }
            node += 8;
            if (strcmp(name, tag) == 0)
                return base + val;
        }
    }
    return 0;
}

#pragma push
#pragma use_lmw_stmw on
char *fn_8037BA6C(char *self, char *fhd)
{
    char *bhd;

    if (!fn_8037BA6C_ptrok((unsigned int)fhd))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x15c, lbl_80491CA8 + 0x7f, fhd);

    if (strncmp(fhd, lbl_80491CA8 + 0xb2, 4) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x164, lbl_80491CA8 + 0xb7, fhd);

    if (!((unsigned char)fhd[4] == 0xfe && (unsigned char)fhd[5] == 0xff))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x165, lbl_80491CA8 + 0xf5, fhd);

    if (*(unsigned short *)(fhd + 6) != 10)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x166, lbl_80491CA8 + 0x142, fhd);

    bhd = fhd + *(unsigned short *)(fhd + 0xc);
    if (strncmp(bhd, lbl_80491CA8 + 0xb2, 4) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x16e, lbl_80491CA8 + 0x175, fhd);

    memset(bhd + 0x10, 0, 8);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self, bhd + 8);

    if (!fn_8037BA6C_ptrok((unsigned int)(bhd + 8)))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x97, lbl_80491CA8 + 0x10, bhd + 8);

    *(int *)(self + 0xc) += *(unsigned short *)(bhd + 8 + *(unsigned int *)(bhd + 8) + 4);
    fn_8037AFC0(bhd + 8, 0);
    return bhd + 8;
}
#pragma pop
char *fn_8037BD90(char *self)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int v = (unsigned int)self;
    char *bhd;
    int flag;

    if (v == 0x80000000u || (v & 0xff800000) == 0x7f000000u) {
        ok6 = 0;
    }
    if (!ok6 && (v & 0xf8000000) == 0x70000000u) {
        ok5 = 0;
    }
    if (!ok5 && (v & 0xff000000) == 0x40000000u) {
        ok4 = 0;
    }
    if (!ok4 && (v & 0xff800000) == 0x3f000000u) {
        ok3 = 0;
    }
    if (!ok3 && (v & 0xf8000000) == 0x30000000u) {
        ok2 = 0;
    }
    if (!ok2 && (v & 0xffffc000) == 0x20000000u) {
        ok1 = 0;
    }
    if (!ok1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x182, lbl_80491CA8 + 0x7f, self);

    flag = strncmp(self, lbl_80491CA8 + 0xb2, 4);
    if (flag != 0)
        flag = strncmp(self, lbl_80491CA8 + 0x1ae, 4);
    if (flag != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x18a, lbl_80491CA8 + 0x1b3, self);

    if ((unsigned char)self[4] != 0xfe || (unsigned char)self[5] != 0xff)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x18b, lbl_80491CA8 + 0xf5, self);

    if (*(unsigned short *)(self + 6) != 10)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x18c, lbl_80491CA8 + 0x142, self);

    bhd = self + *(unsigned short *)(self + 0xc);
    flag = strncmp(bhd, lbl_80491CA8 + 0xb2, 4);
    if (flag != 0)
        flag = strncmp(bhd, lbl_80491CA8 + 0x1ae, 4);
    if (flag != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x194, lbl_80491CA8 + 0x21c, self);

    return bhd + 0x18;
}

char *fn_8037B220(char *self, char *name);
void *List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(const void *list, const void *obj);
void *fn_8037BFE0(char *self, unsigned int id, char *node)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int hi = id & 0xFF000000;

    if (hi == 0x80000000 || (id & 0xFF800000) == 0x7F000000) goto c2;
    ok6 = 0;
c2:
    if (ok6) goto c3;
    if ((id & 0xF8000000) == 0x70000000) goto c3;
    ok5 = 0;
c3:
    if (ok5) goto c4;
    if (hi == 0x40000000) goto c4;
    ok4 = 0;
c4:
    if (ok4) goto c5;
    if ((id & 0xFF800000) == 0x3F000000) goto c5;
    ok3 = 0;
c5:
    if (ok3) goto c6;
    if ((id & 0xF8000000) == 0x30000000) goto c6;
    ok2 = 0;
c6:
    if (ok2) goto c7;
    if ((id & 0xFFFFC000) == 0x20000000) goto c7;
    ok1 = 0;
c7:
    if (!ok1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x1ac, lbl_80491CA8 + 0x27b, 0);

    if (node != 0 && fn_8037B220(node, (char *)id) != 0)
        return node;

    node = List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, node);
    while (node != 0) {
        if (fn_8037B220(node, (char *)id) != 0)
            return node;
        node = List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, node);
    }
    return 0;
}

#pragma use_lmw_stmw on
extern const char lbl_804B1090[];
extern const char lbl_804B10D4[];
extern char *fn_8037B7E8(char *, char *);
extern void *List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(const void *, const void *);
void *fn_8037C170(void *out, void *self, int a3, int a4)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int v = (unsigned int)self;
    unsigned int t;
    char *node;

    (void)a3; (void)a4;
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x1cd, lbl_80491CA8 + 0x27b, self);

    ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
    if ((v & 0xff000000) == 0x80000000u || (v & 0xff800000) == 0x7f000000u ||
        (v & 0xf8000000) == 0x70000000u || (v & 0xff000000) == 0x40000000u ||
        (v & 0xff800000) == 0x3f000000u || (v & 0xf8000000) == 0x30000000u ||
        (v & 0xffffc000) == 0x20000000u)
        ok1 = 0;
    if (!ok1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x1d6, lbl_80491CA8 + 0x27b, self);

    node = 0;
    if (*(signed char *)self != 0) {
        node = fn_8037B7E8(self, 0);
        while (node != 0) {
            node = (char *)List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv((char *)self + 0x10, node);
            node = fn_8037B7E8(node, self);
        }
    }
    if (((unsigned int)node & 0x1f) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B10D4, 0x3f, lbl_804B1090, node);
    *(char **)out = node;
    return node;
}

unsigned short fn_8037C3C8(void *self, unsigned int idx)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int hi;

    if (idx == 0)
        goto fail;
    hi = idx & 0xFF000000;
    if (hi == 0x80000000) goto c2;
    if ((idx & 0xFF800000) == 0x7F000000) goto c2;
    ok6 = 0;
c2:
    if (ok6) goto c3;
    if ((idx & 0xF8000000) == 0x70000000) goto c3;
    ok5 = 0;
c3:
    if (ok5) goto c4;
    if (hi == 0x40000000) goto c4;
    ok4 = 0;
c4:
    if (ok4) goto c5;
    if ((idx & 0xFF800000) == 0x3F000000) goto c5;
    ok3 = 0;
c5:
    if (ok3) goto c6;
    if ((idx & 0xF8000000) == 0x30000000) goto c6;
    ok2 = 0;
c6:
    if (ok2) goto c7;
    if ((idx & 0xFFFFC000) == 0x20000000) goto c7;
    ok1 = 0;
c7:
    if (ok1) return 1;
fail:
    Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x97, lbl_80491CA8 + 0x10, self);
    return *(unsigned short *)((char *)self + *(unsigned int *)self + 4);
}

#pragma push
#pragma optimization_level 4
#pragma peephole off
#pragma use_lmw_stmw on
extern char *fn_8037B4A4(char *, unsigned int);
extern void *List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(const void *, const void *);
void fn_8037C4F4(int *out, void *list, unsigned int idx, void *arg)
{
    char *node = (char *)arg;
    unsigned int v = (unsigned int)node;
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int t;
    if (arg != 0) {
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
            Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x97, lbl_80491CA8 + 0x10, node);
        {
            char *p = node + *(unsigned int *)node;
            unsigned short count = *(unsigned short *)(p + 4);
            if (idx < count) {
                fn_8037B4A4(node, idx);
                goto done;
            }
            *out = 0;
            goto done;
        }
    } else {
        node = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list, 0);
        goto loop;
    }
loop:
    while (node != 0) {
        v = (unsigned int)node;
        t = v & 0xff000000;
        ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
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
            Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x97, lbl_80491CA8 + 0x10, node);
        {
            char *p = node + *(unsigned int *)node;
            unsigned short count = *(unsigned short *)(p + 4);
            if (idx < count) {
                fn_8037B4A4(node, idx);
                goto done;
            }
            idx -= count;
        }
        node = (char *)List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(list, node);
    }
    *out = 0;
done:
    return;
}

#pragma push
extern int fn_8037B650(char *);
char *fn_8037C788(char *self, char *fhd)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int v = (unsigned int)fhd;
    unsigned int t;
    char *bhd;

    t = v & 0xff000000;
    if (t == 0x80000000u || (t = v & 0xff800000) == 0x7f000000u) {
        ok6 = 0;
    }
    if (!ok6 && (t = v & 0xf8000000) == 0x70000000u) {
        ok5 = 0;
    }
    if (!ok5 && (v + 0x40000000u) <= 0x40000000u) {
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x23a, lbl_80491CA8 + 0x7f, fhd);

    if (strncmp(fhd, lbl_80491CA8 + 0x1ae, 4) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x242, lbl_80491CA8 + 0x2ae, fhd);

    if (!((unsigned char)fhd[4] == 0xfe && (unsigned char)fhd[5] == 0xff))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x243, lbl_80491CA8 + 0xf5, fhd);

    if (*(unsigned short *)(fhd + 6) != 10)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x244, lbl_80491CA8 + 0x142, fhd);

    bhd = fhd + *(unsigned short *)(fhd + 0xc);
    if (strncmp(bhd, lbl_80491CA8 + 0x1ae, 4) != 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x24c, lbl_80491CA8 + 0x2ec, fhd);

    memset(bhd + 0x10, 0, 8);
    List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(self + 0x10, bhd + 8);

    ok6 = 1; ok5 = 1; ok4 = 1; ok3 = 1; ok2 = 1; ok1 = 1;
    v = (unsigned int)(bhd + 8);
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
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0xa5, lbl_80491CA8 + 0x10, bhd + 8);

    *(int *)(self + 0x1c) += *(unsigned short *)(bhd + 8 + *(unsigned int *)(bhd + 8) + 4);
    fn_8037B650(bhd + 8);
    return bhd + 8;
}
#pragma pop

#pragma use_lmw_stmw on
int fn_8037CAAC(char *self, unsigned int id, void *node)
{
    char *base;
    char *data;
    int total;
    unsigned int i;
    char *p;
    void *out;

    if (!fn_8037CAAC_ptrok_i(id))
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x260, lbl_80491CA8 + 0x325, id);

    base = self + *(unsigned int *)self;
    data = base + *(unsigned int *)(self + 0xc) + *(unsigned int *)(self + 0x10);
    data = data + *(unsigned int *)(self + 0x14) + 0x20;
    total = 0;
    if (*(int *)(self + 0x18) != 0) {
        for (i = 0; i < *(unsigned short *)(base + 0x14); i++) {
            char *q;
            char *name = data;

            data += *(unsigned short *)name;
            q = data;
            while (1) {
                int v = (int)(((unsigned int)(unsigned char)q[0] << 24) + ((unsigned int)(unsigned char)q[1] << 16) +
                              ((unsigned int)(unsigned char)q[2] << 8) + (unsigned char)q[3]);
                if (v == 0)
                    break;
                q++;
            }
            out = (void *)fn_8037B220(self, name);
            if (out == 0) {
                if ((signed char)name[0] != 0) {
                    if (fn_8037CAAC_ptrok(name))
                        p = (char *)List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x10, p);
                    else
                        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x1d6, lbl_80491CA8 + 0x27b, name);
                }
                q = (char *)List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x10, out);
                while (q != 0) {
                    if (fn_8037B7E8(q, name) != 0)
                        break;
                    q = (char *)List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self + 0x10, q);
                }
                if (name[0] != 0 && q == 0) {
                    total++;
                    if (node != 0)
                        Warning__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x27b, lbl_80491CA8 + 0x35a, *(void **)node, name);
                    else
                        Warning__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x27f, lbl_80491CA8 + 0x37e, name);
                }
            }
        }
    } else {
        total = 0;
    }
    return total;
}
void *fn_8037CDDC(void *self, unsigned int id, void *node)
{
    int ok6 = 1, ok5 = 1, ok4 = 1, ok3 = 1, ok2 = 1, ok1 = 1;
    unsigned int x;
    unsigned int hi;

    if ((hi = id & 0xFF000000, (hi + 0x80000000u) == 0))
        goto c1;
    if (((id & 0xFF800000) + 0x7F000000u) == 0)
        goto c1;
    ok6 = 0;
c1:
    if (ok6 == 0)
        goto c2;
    if (((id & 0xF8000000) + 0x70000000u) == 0)
        goto c2;
    ok5 = 0;
c2:
    if (ok5 == 0)
        goto c3;
    if ((hi + 0x40000000u) == 0)
        goto c3;
    ok4 = 0;
c3:
    if (ok4 == 0)
        goto c4;
    if (((id & 0xFF800000) + 0x3F000000u) == 0)
        goto c4;
    ok3 = 0;
c4:
    if (ok3 == 0)
        goto c5;
    if (((id & 0xF8000000) + 0x30000000u) == 0)
        goto c5;
    ok2 = 0;
c5:
    if (ok2 == 0)
        goto c6;
    if (((id & 0xFFFFC000) + 0x20000000u) == 0)
        goto c6;
    ok1 = 0;
c6:
    if (ok1 == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x28c, lbl_80491CA8 + 0x325, id);

    {
        char *base = (char *)self + *(unsigned int *)self;
        char *data = base + *(unsigned int *)((char *)self + 0x10) + *(unsigned int *)((char *)self + 0x14) + 0x20;
        int total = 0;

        if (*(int *)((char *)self + 0x18) != 0) {
            unsigned int i;
            char *p = data;

            for (i = 0; i < *(unsigned short *)(base + 0x14); i++) {
                char *rec = p;
                char *q;
                void *found;

                p += *(unsigned short *)rec;
                q = p;
                while (1) {
                    unsigned int b0 = (unsigned char)q[0];
                    unsigned int b1 = (unsigned char)q[1];
                    unsigned int b2 = (unsigned char)q[2];
                    unsigned int b3 = (unsigned char)q[3];
                    unsigned int v = (b0 << 24) + (b1 << 16) + (b2 << 8) + b3;
                    if (v == 0) break;
                    q++;
                }
                found = (void *)fn_8037B220((char *)self, rec);
                if (found != 0)
                    continue;
                q = (char *)List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, 0);
                while (q != 0) {
                    if (fn_8037B220(q, rec) != 0) break;
                    q = (char *)List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(self, q);
                }
                if (q == 0) {
                    total++;
                    if (node != 0)
                        Warning__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x2a7, lbl_80491CA8 + 0x39a, *(void **)node, rec);
                    else
                        Warning__Q24nw4r2dbFPCciPCce(lbl_80491CA8, 0x2ab, lbl_80491CA8 + 0x3bc, rec);
                }
            }
            return (void *)total;
        }
        return 0;
    }
}

#pragma pop

