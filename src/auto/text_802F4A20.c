// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

static inline int IsValidPtrIf(const void *p)
{
    unsigned int v = (unsigned int)p;
    return ((v & 0xFF000000) == 0x80000000) || ((v & 0xFF800000) == 0x81000000) ||
           ((v & 0xF8000000) == 0x90000000) || ((v & 0xFF000000) == 0xC0000000) ||
           ((v & 0xFF800000) == 0xC1000000) || ((v & 0xF8000000) == 0xD0000000) ||
           ((v & 0xFFFFC000) == 0xE0000000);
}

typedef struct G3dObj G3dObj;

#pragma use_lmw_stmw on
#pragma optimize_for_size on

typedef struct G3dObjVtbl G3dObjVtbl;

struct G3dObjVtbl {
    void *slots[6];
    int (*getNodeNum)(G3dObj *);
};

struct G3dObj {
    G3dObjVtbl *vtable;
};

extern const char lbl_8048869B[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_802F4A20(G3dObj *self, int nodeId, G3dObj *pObj, float f)
{
    int i;
    int idx;
    int j;
    if (!IsValidPtrIf(self)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x83, lbl_8048869B + 0x61, self);
    }
    if (!IsValidPtrIf(pObj)) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x84, lbl_8048869B + 0xd6, pObj);
    }
    idx = ((int (*)(G3dObj *))((void **)self->vtable)[6])(self);
    j = ((int (*)(G3dObj *))((void **)pObj->vtable)[6])(pObj);
    Warning__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x8a, lbl_8048869B + 0x109, nodeId, pObj, j, idx);
    return 0;
}
