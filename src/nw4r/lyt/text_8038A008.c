// lyt_texMap.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 2 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_8038A008.c
#pragma push

#pragma pop

// --- auto/text_8038A114.c
#pragma push
extern char lbl_80493350[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char*, int, const char*, ...);
extern void GXInitTlutObj(void*, unsigned int, unsigned int, unsigned int);
#pragma push
extern void GXGetTexObjTlut(void*, unsigned char*);
extern void GXInitTexObjCI(void*, void*, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int);
extern void GXInitTexObj(void*, void*, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int);
extern void GXInitTexObjLOD(void*, float, float, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, float);
#pragma push
void fn_8038A008(char *self, char *obj)
{
    unsigned int flags, f2;
    unsigned long long lh;
    if (obj == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493350, 0x29, lbl_80493350 + 0xf);
    }
    flags = *(unsigned int*)(self + 0x18);
    if ((flags >> 28) - 8 <= 2) {
        unsigned char tlut;
        GXGetTexObjTlut(obj, &tlut);
        GXInitTexObjCI(obj, *(void**)(self), *(unsigned short*)(self + 8), *(unsigned short*)(self + 0xa),
                       (flags >> 20) & 3, (flags >> 18) & 3, tlut);
    } else {
        GXInitTexObj(obj, *(void**)(self), *(unsigned short*)(self + 8), *(unsigned short*)(self + 0xa),
                     (flags >> 20) & 3, (flags >> 18) & 3, (flags >> 16) & 1);
    }
    f2 = *(unsigned int*)(self + 0x18);
    lh = *(unsigned short*)(self + 0x14);
    GXInitTexObjLOD(obj, *(float*)(self + 0xc), *(float*)(self + 0x10), (f2 >> 14) & 7,
                    (f2 >> 12) & 1, (f2 >> 11) & 1, (f2 >> 10) & 1, (f2 >> 8) & 3, lh);
}
#pragma pop

void fn_8038A114(char *self, char *v)
{
    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80493350, 0x57, lbl_80493350 + 0x37);
    }
    GXInitTlutObj(v, *(unsigned int*)(self + 4), (*(unsigned int*)(self + 0x18) >> 13) & 3, *(unsigned short*)(self + 0x16));
}
#pragma pop
