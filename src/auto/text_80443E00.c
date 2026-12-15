// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(void *, int, int);
extern char lbl_804D32D0[];
extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern char fn_8043DB50[];
extern void MEMFreeToAllocator(void *, void *);
extern void Free__Q46nw4hbm3lyt6detail11TexCoordAryFv(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void fn_80442FB4(void *, int);
extern void __dl__FPv(void *);
void *fn_80443F28(void *self, int flag)
{
    int *piVar1;

    if (self != 0) {
        piVar1 = *(int **)((char *)self + 0x28);
        *(void **)self = lbl_804D32D0;
        if ((piVar1 != 0) && (*(char *)((char *)piVar1 + 0x54) == '\0')) {
            (*(void (**)(int *, int))(*(int *)piVar1 + 8))(piVar1, -1);
            MEMFreeToAllocator(mspAllocator__Q36nw4hbm3lyt6Layout, *(void **)((char *)self + 0x28));
            *(int *)((char *)self + 0x28) = 0;
        }
        Free__Q46nw4hbm3lyt6detail11TexCoordAryFv((char *)self + 0xe4);
        __destroy_arr((char *)self + 0xd4, fn_8043DB50, 4, 4);
        fn_80442FB4(self, 0);
        if (0 < flag) {
            __dl__FPv(self);
        }
    }
    return self;
}

void fn_80443FF8(int **p)
{
    char buf[0x20];
    int u;
    InitGXTexObjFromTPL__Q36nw4hbm3lyt6detailFP9_GXTexObjP10TPLPaletteUl(buf, u, 0);
    ((void (*)(void *, void *))((int *)*p)[0x68 / 4])(p, buf);
}

void fn_804441B4(unsigned char *dst, int p, int i)
{
    unsigned char a, b, c, d;
    p = p + i * 4;
    a = *(unsigned char *)(p + 0xd4);
    b = *(unsigned char *)(p + 0xd5);
    c = *(unsigned char *)(p + 0xd6);
    d = *(unsigned char *)(p + 0xd7);
    dst[0] = a;
    dst[1] = b;
    dst[2] = c;
    dst[3] = d;
}

void fn_804441E0(int p, int i, unsigned char *src)
{
    unsigned char a, b;
    p = p + i * 4;
    a = src[1];
    *(unsigned char *)(p + 0xd4) = src[0];
    b = src[2];
    *(unsigned char *)(p + 0xd5) = a;
    a = src[3];
    *(unsigned char *)(p + 0xd6) = b;
    *(unsigned char *)(p + 0xd7) = a;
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
extern int fn_80443CE8(void *);
extern void DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(void *, void *, unsigned char, int, void *, unsigned char);
void fn_8044423C(char *self)
{
    unsigned char c;
    unsigned char b;
    int i;
    int a;
    void *p;

    if (*(int *)(self + 0x28) != 0) {
        (*(void (**)(char *))(*(int *)self + 0x60))(self);
        c = *(unsigned char *)(self + 0xce);
        i = IsModulateVertexColor__Q36nw4hbm3lyt6detailFPQ36nw4hbm2ut5ColorUc(self + 0xd4, c);
        i = (*(int (**)(int, int, unsigned char))(**(int **)(self + 0x28) + 0xc))(*(int *)(self + 0x28), i, c);
        SetVertexFormat__Q36nw4hbm3lyt6detailFbUc(*(unsigned char *)(self + 0xe5));
        if (i != 0) {
            p = self + 0xd4;
        } else {
            p = 0;
        }
        a = *(int *)(self + 0xe8);
        b = *(unsigned char *)(self + 0xe5);
        {
            int s[2];

            s[0] = fn_80443CE8(self);
            s[1] = b;
            DrawQuad__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeUcPA4_CQ36nw4hbm4math4VEC2PCQ36nw4hbm2ut5ColorUc(s, self + 0x4c, b, a, p, *(unsigned char *)(self + 0xce));
        }
    }
}

extern char lbl_80554210[];
void *fn_80444318(void)
{
    return lbl_80554210;
}

