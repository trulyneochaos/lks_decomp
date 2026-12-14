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
void *fn_80443F28(void *self, int flag)
{
    void **pp;

    if (self != 0) {
        pp = (void **)((char *)self + 0x28);
        *(void **)self = lbl_804D32D0;
        if (*pp != 0) {
            if (*((unsigned char *)*pp + 0x54) == 0) {
                (*(void (**)(void *, int))(*(int *)*pp + 8))(*pp, -1);
                fn_803DF160(*lbl_80554200, *pp);
                *pp = 0;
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

    if (*(int *)(self + 0x28) != 0) {
        (*(void (**)(char *))(*(int *)self + 0x60))(self);
        c = *(unsigned char *)(self + 0xce);
        ret = (*(int (**)(void *, int, unsigned char))(**(int **)(self + 0x28) + 0xc))(*(void **)(self + 0x28), fn_8043DEDC(self + 0xd4, c), c);
        fn_8043DF98(*(unsigned char *)(self + 0xe5));
        if (ret != 0) {
            p = self + 0xd4;
        } else {
            p = 0;
        }
        a = *(int *)(self + 0xe8);
        b = *(unsigned char *)(self + 0xe5);
        {
            int s[2];

            s[0] = 0;
            s[1] = fn_80443CE8(self);
            fn_8043E5DC(s, self + 0x4c, b, a, p, *(unsigned char *)(self + 0xce));
        }
    }
}

extern char lbl_80554210[];
void *fn_80444318(void)
{
    return lbl_80554210;
}

