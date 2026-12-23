#pragma cplusplus off
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(void *, int, int);
extern char lbl_804D32D0[];
extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern char __dt__Q36nw4hbm2ut5ColorFv[];
extern void MEMFreeToAllocator(void *, void *);
extern void Free__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__Q36nw4hbm3lyt4PaneFv(void *, int);
extern void __dl__FPv(void *);

typedef struct {
    char pad[0x28];
    void *p28;
} Obj80443F28;

struct S80443E00 {
    char pad0[0x24];
    void *p24;
    char pad28[0xac];
    int arr[4];
    unsigned char b_e4;
};

extern void __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(void *);
extern void __ct__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *);
extern int Reserve__Q46nw4hbm3lyt6detail11TexCoordAryFUc(void *, unsigned char);
extern void Copy__Q46nw4hbm3lyt6detail11TexCoordAryFPCvUc(void *, void *);
extern int MEMAllocFromAllocator(void *, int);
extern void *fn_8043FD80(void *, void *, void *);
extern char lbl_8043FD74[];
extern char lbl_8043DB50[];
extern void *__construct_array(void *, void *, void *, int, int);
void *fn_80443E00(char *self, char *param, char *snd)
{
    unsigned char n;
    int i;
    char *p;

    __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(self);
    *(void **)self = lbl_804D32D0;
    __construct_array(self + 0xd4, lbl_8043FD74, lbl_8043DB50, 4, 4);
    __ct__Q46nw4hbm3lyt6detail11TexCoordAryFv(self + 0xe4);
    n = *(unsigned char *)(param + 0x5e);
    i = 8;
    if (n <= 8) {
        i = n;
    }
    if ((unsigned char)i != 0) {
        Reserve__Q46nw4hbm3lyt6detail11TexCoordAryFUc(self + 0xe4, i);
    }
    ((struct S80443E00 *)self)->arr[0] = *(int *)(param + 0x4c);
    ((struct S80443E00 *)self)->arr[1] = *(int *)(param + 0x50);
    ((struct S80443E00 *)self)->arr[2] = *(int *)(param + 0x54);
    ((struct S80443E00 *)self)->arr[3] = *(int *)(param + 0x58);
    if ((unsigned char)i != 0) {
        if (((struct S80443E00 *)self)->b_e4 != 0) {
            Copy__Q46nw4hbm3lyt6detail11TexCoordAryFPCvUc(self + 0xe4, param + 0x60);
        }
    }
    if (MEMAllocFromAllocator(*mspAllocator__Q36nw4hbm3lyt6Layout, 0x5c) != 0) {
        p = *(char **)(snd + 8);
        p = p + *(int *)(p + *(unsigned short *)(param + 0x5c) * 4 + 0xc);
        if (p != 0) {
            ((struct S80443E00 *)self)->p24 = fn_8043FD80(p, snd, snd);
        }
    }
    return self;
}

void *fn_80443F28(void *self, int flag)
{
    int *piVar1;
    unsigned char c;

    if (self != 0) {
        piVar1 = *(int **)((char *)self + 0x28);
        *(void **)self = lbl_804D32D0;
        if (piVar1 != 0) {
            c = *(unsigned char *)((char *)piVar1 + 0x54);
            if (c == 0) {
                (*(void (**)(int *, int))(*(int *)piVar1 + 8))(piVar1, -1);
                MEMFreeToAllocator(*mspAllocator__Q36nw4hbm3lyt6Layout, *(void **)((char *)self + 0x28));
                *(int *)((char *)self + 0x28) = 0;
            }
        }
        Free__Q46nw4hbm3lyt6detail11TexCoordAryFv((char *)self + 0xe4);
        __destroy_arr((char *)self + 0xd4, __dt__Q36nw4hbm2ut5ColorFv, 4, 4);
        __dt__Q36nw4hbm3lyt4PaneFv(self, 0);
        if (0 < flag) {
            __dl__FPv(self);
        }
    }
    return self;
}

void fn_80443FF8(void *p)
{
    char buf[0x20];
    int u;
    InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(buf, u, 0);
    (*(void (**)(void *, void *))(*(int *)p + 0x68))(p, buf);
}

void fn_804441B4(unsigned char *dst, int p, int i)
{
    unsigned char a, b, c, d;
    p = p + i * 4;
    d = *(unsigned char *)(p + 0xd7);
    c = *(unsigned char *)(p + 0xd6);
    b = *(unsigned char *)(p + 0xd5);
    a = *(unsigned char *)(p + 0xd4);
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
}

void fn_804441E0(int p, int i, unsigned char *src)
{
    p = p + i * 4;
    *(unsigned char *)(p + 0xd4) = src[0];
    *(unsigned char *)(p + 0xd5) = src[1];
    *(unsigned char *)(p + 0xd6) = src[2];
    *(unsigned char *)(p + 0xd7) = src[3];
}

unsigned char fn_8044420C(char *p, unsigned int i)
{
  return *(((p + (i & (~3))) + (i & 3)) + 0xd4);
}

void fn_80444224(char *p, unsigned int i, char v)
{
  unsigned int new_var;
  new_var = i;
  *(((p + (new_var & (~3))) + (i & 3)) + 0xd4) = v;
}

extern int IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc(void *, unsigned char);
extern void SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(unsigned char);
extern int GetVtxPos__Q36nw4hbm3lyt4PaneCFv(void *);
extern void DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(void *, void *, unsigned char, int, void *, unsigned char);
void fn_8044423C(char *self)
{
    unsigned char c;
    unsigned char b;
    int a;
    void *p;
    int ret;
    int s[2];

    if (*(int *)(self + 0x28) != 0) {
        (*(void (**)(char *))(*(int *)self + 0x60))(self);
        c = *(unsigned char *)(self + 0xce);
        ret = (*(int (**)(int, int, unsigned char))(*(int *)(self + 0x28) + 0))(*(int *)(self + 0x28), IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc(self + 0xd4, c), c);
        SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(*(unsigned char *)(self + 0xe5));
        if (ret != 0) {
            p = self + 0xd4;
        } else {
            p = 0;
        }
        a = *(int *)(self + 0xe8);
        b = *(unsigned char *)(self + 0xe5);
        s[1] = GetVtxPos__Q36nw4hbm3lyt4PaneCFv(self);
        s[0] = 0;
        DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(s, self + 0x4c, b, a, p, *(unsigned char *)(self + 0xce));
    }
}

extern char lbl_80554210[];
void *fn_80444318(void)
{
    return lbl_80554210;
}

