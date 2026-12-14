// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8043E884(void *, int, int);
extern char lbl_804D32D0[];
extern void *lbl_80554200[];
extern char fn_8043DB50[];
extern void fn_803DF160(void *, void *);
extern void fn_8043DC78(void *);
extern void __destroy_arr(void *, void *, int, int);
extern void fn_80442FB4(void *, int);
extern void __dl__FPv(void *);

typedef struct {
    char pad[0x28];
    void *p28;
} Obj80443F28;

struct S80443E00 {
    char pad24[0x24];
    int pad_mid[2]; /* 0x28 */
    char pad28b[0xee]; /* odd size keeps later fields put */
    void *p24;
    char pad2c[0xa8];
    int arr[4];
    unsigned char b_e4;
};

extern void fn_80442E8C(void *);
extern void fn_8043DC64(void *);
extern int fn_8043DCC8(void *, unsigned char);
extern void fn_8043DE48(void *, void *);
extern int fn_803DF150(void *, int);
extern void *fn_8043FD80(void *, void *, void *);
extern char lbl_8043FD74[];
extern char lbl_8043DB50[];
extern void *__construct_array(void *, void *, void *, int, int);
void *fn_80443E00(char *self, char *param, char *snd)
{
    unsigned char n;
    int i;
    char *p;

    fn_80442E8C(self);
    *(void **)self = lbl_804D32D0;
    __construct_array(self + 0xd4, lbl_8043FD74, lbl_8043DB50, 4, 4);
    fn_8043DC64(self + 0xe4);
    n = *(unsigned char *)(param + 0x5e);
    i = 8;
    if (n <= 8) {
        i = n;
    }
    if ((unsigned char)i != 0) {
        fn_8043DCC8(self + 0xe4, i);
    }
    ((struct S80443E00 *)self)->arr[0] = *(int *)(param + 0x4c);
    ((struct S80443E00 *)self)->arr[1] = *(int *)(param + 0x50);
    ((struct S80443E00 *)self)->arr[2] = *(int *)(param + 0x54);
    ((struct S80443E00 *)self)->arr[3] = *(int *)(param + 0x58);
    if ((unsigned char)i != 0) {
        if (((struct S80443E00 *)self)->b_e4 != 0) {
            fn_8043DE48(self + 0xe4, param + 0x60);
        }
    }
    if (fn_803DF150(*lbl_80554200, 0x5c) != 0) {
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
                fn_803DF160(*lbl_80554200, *(void **)((char *)self + 0x28));
                *(int *)((char *)self + 0x28) = 0;
            }
        }
        fn_8043DC78((char *)self + 0xe4);
        __destroy_arr((char *)self + 0xd4, fn_8043DB50, 4, 4);
        fn_80442FB4(self, 0);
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
    fn_8043E884(buf, u, 0);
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

extern int fn_8043DEDC(void *, unsigned char);
extern void fn_8043DF98(unsigned char);
extern int fn_80443CE8(void *);
extern void fn_8043E5DC(void *, void *, unsigned char, int, void *, unsigned char);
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
        ret = (*(int (**)(int, int, unsigned char))(*(int *)(self + 0x28) + 0))(*(int *)(self + 0x28), fn_8043DEDC(self + 0xd4, c), c);
        fn_8043DF98(*(unsigned char *)(self + 0xe5));
        if (ret != 0) {
            p = self + 0xd4;
        } else {
            p = 0;
        }
        a = *(int *)(self + 0xe8);
        b = *(unsigned char *)(self + 0xe5);
        s[1] = fn_80443CE8(self);
        s[0] = 0;
        fn_8043E5DC(s, self + 0x4c, b, a, p, *(unsigned char *)(self + 0xce));
    }
}

extern char lbl_80554210[];
void *fn_80444318(void)
{
    return lbl_80554210;
}

