typedef struct Vec3f { float x, y, z; } Vec3f;
typedef struct LineVec { Vec3f p; Vec3f n; } LineVec;
typedef struct Vec4f { float x, y, z, w; } Vec4f;
typedef struct LineVec4 { Vec4f p; Vec4f n; } LineVec4;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;
typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

extern void (*lbl_805542E8[])(void);

typedef struct LinkNode {
    struct LinkNode *next;
    struct LinkNode *prev;
} LinkNode;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8044F2F8(void *);
extern int fn_803C5908(float);
extern float lbl_80495ECC[];
extern double lbl_80495ED0[];
extern float lbl_80495ED8[];
extern char lbl_80554288[];
extern char lbl_80554278[];
extern int __esFd_80557530;
typedef struct IOSIoVector { unsigned char *base; unsigned int length; } IOSIoVector;
extern int IOS_Ioctlv(int, int, unsigned int, unsigned int, IOSIoVector *);
extern char lbl_80557538[];
extern int lbl_80554E0C;
extern int IOS_Open(const char *, unsigned int);
extern int fn_803E1758(void *);
extern int fn_803E233C(int, int, int, int, void *);
#pragma sdata_threshold 0
extern char *lbl_805542EC[];
#define lbl_805542EC (lbl_805542EC[0])
#pragma sdata_threshold 8
extern void fn_8044CC00(void *p);
extern int *lbl_80554E08[];
extern void fn_8044FE5C(char *a, char *b, int c);
extern void fn_8044E6D8(char *a, int b, int c, int d);
extern void fn_8044FF78(char *a, char *b);
extern float lbl_80557540;
extern float fabsf(float);
extern int lbl_804D5620[];
extern char lbl_804D4890[];
typedef struct Tbl4890 {
    char pad[0x790];
    int a[0x80];
    short b[0x80];
    short c[0x80];
} Tbl4890;
extern char lbl_804D6838[];
extern char lbl_804D684C[];
extern void fn_8044E958();
void fn_8044CEA0(void (*callback)(void));
void fn_8044CC00(void *pp)
{
    char *p = pp;
    int i = *(int *)(p + 0x10);
    int j = 0x7f - i;
    short *t = (short *)(lbl_804D6838 + 0x990);
    if (*(unsigned int *)lbl_805542E8 == 2) {
        short *u = (short *)(lbl_804D6838 + 0xa90);
        *(int *)(p + 0x18) = t[i];
        *(int *)(p + 0x1c) = t[j];
        *(int *)(p + 0x20) = *(short *)(lbl_804D6838 + 0x990);
        *(int *)(p + 0x24) = t[0x7f];
        *(int *)(p + 0x28) = u[j];
        *(int *)(p + 0x2c) = u[i];
    } else {
        int *q = (int *)(lbl_804D6838 + 0x790);
        *(int *)(p + 0x18) = q[i];
        *(int *)(p + 0x1c) = q[j];
        *(int *)(p + 0x20) = *(int *)(lbl_804D6838 + 0x790);
        *(int *)(p + 0x24) = q[0x7f];
        *(int *)(p + 0x28) = 0;
        *(int *)(p + 0x2c) = 0;
    }
}

void fn_8044CEA0(void (*callback)(void)) {
    lbl_805542E8[0] = callback;
}

void fn_8044D7FC(char *a)
{
    *(int *)(lbl_805542EC + lbl_80554288[*(int *)(a + 0x18)] * 100) = 0;
}

#pragma dont_inline on
void fn_8044D828(char *a, int b)
{
    char *p = lbl_805542EC + lbl_80554288[*(int *)(a + 0x18)] * 100;
    *(int *)(p + 8) = b;
    *(unsigned int *)(p + 4) |= 0x10000000;
}

void fn_8044D860(char *self, int v) {
    char *e = lbl_805542EC + lbl_80554288[*(int *)(self + 0x18)] * 100;
    *(int *)(e + 0xc) = v;
    *(unsigned int *)(e + 4) |= 0x40000000;
}

void fn_8044D898(char *self, int v) {
    char *e = lbl_805542EC + lbl_80554288[*(int *)(self + 0x18)] * 100;
    int c;
    if (v < 0) c = 0;
    else { c = 0x7f; if (v <= 0x7f) c = v; }
    *(int *)(e + 0x10) = c;
    fn_8044CC00(e);
    *(unsigned int *)(e + 4) |= 0x40000000;
}

void fn_8044D918(char *self, int v) {
    char *e = lbl_805542EC + lbl_80554288[*(int *)(self + 0x18)] * 100;
    *(int *)(e + 0x14) = v;
    *(unsigned int *)(e + 4) |= 0x40000000;
}

#pragma optimize_for_size on
#pragma dont_inline reset
int fn_8044E44C(int x)
{
    int i;
    char *p = lbl_80554278;
    for (i = 0; i < 16; p++, i++) {
        if (*p < 0) {
            lbl_80554278[i] = x;
            lbl_80554288[x] = i;
            return i;
        }
    }
    return -1;
}
#pragma optimize_for_size reset
int fn_8044E4A0(int i) { return lbl_80554288[i]; }

void fn_8044E4B4(int i)
{
    int c = lbl_80554278[i];
    lbl_80554278[i] = -1;
    lbl_80554288[c] = -1;
}

void fn_8044E4DC(int i)
{
    int c = lbl_80554288[i];
    if (c < 0) return;
    lbl_80554288[i] = -1;
    lbl_80554278[c] = -1;
}

extern int OSDisableInterrupts(void);
extern void OSRestoreInterrupts(int);
extern int *lbl_80554938[];
extern int lbl_80554E00[];
extern char *lbl_8055493C[];
extern void fn_8044FA88(int);
extern void fn_8044ED94(void *);
extern void fn_803B5AD8(void *);
#pragma optimize_for_size on
void fn_8044E508(int *node)
{
    int en = OSDisableInterrupts();
    int *prev = 0;
    int *last = 0;
    int *cur;
    for (cur = lbl_80554938[0]; cur != 0; cur = (int *)*cur) {
        if (cur == node) continue;
        if (last != 0) {
            *prev = (int)cur;
            prev = cur;
        } else {
            prev = cur;
            last = cur;
        }
    }
    if (prev != 0) {
        *prev = 0;
    }
    lbl_80554938[0] = last;
    OSRestoreInterrupts(en);
}

extern int fn_803B5800(void);
#pragma sdata_threshold 0
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void fn_8044E594(void)
{
    char *b;
    if (fn_803B5800() != 0 && lbl_80554938[0x132] == 0) {
        int *v;
        int z = 0;
        b = (char *)&lbl_80554938[1];
        lbl_80554E00[1] = (int)b;
        v = (int *)lbl_80554E00[1];
        v[0] = z;
        v[0x13] = z;
        v[0x26] = z;
        v[0x39] = z;
        v[0x4c] = z;
        v[0x5f] = z;
        v[0x72] = z;
        v[0x85] = z;
        v[0x98] = z;
        v[0xab] = z;
        v[0xbe] = z;
        v[0xd1] = z;
        v[0xe4] = z;
        v[0xf7] = z;
        v[0x10a] = z;
        v[0x11d] = z;
        lbl_80554938[0] = 0;
        lbl_80554938[0x132] = (int *)1;
    }
}
#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
#pragma sdata_threshold 8
void fn_8044E66C(void)
{
    int i;
    int *p;
    if (lbl_80554E00[0] != 0) {
        for (i = 0; i < 16; i++) {
            fn_8044FA88(i);
        }
        for (p = lbl_80554938[0]; p != 0; p = (int *)*p) {
            fn_8044ED94(p);
        }
    }
}

void fn_8044E860(char *self)
{
    int off;
    int i;
    int en = OSDisableInterrupts();
    if (*(int *)(self + 0x404) != 0) {
        i = 0;
        off = 0;
        do {
            char *e = lbl_8055493C[0] + off;
            if (*(char **)(e + 8) == self) {
                fn_8044D7FC(*(char **)(e + 4));
                fn_8044E4DC(*(int *)(*(char **)(e + 4) + 0x18));
                fn_803B5AD8(*(char **)(e + 4));
                *(int *)(e + 8) = 0;
            }
            i++;
            off += 0x4c;
        } while (i < 16);
    }
    fn_8044E508((int *)self);
    OSRestoreInterrupts(en);
}

#pragma optimize_for_size reset
void fn_8044E908(char* p, unsigned char* s)
{
    **(unsigned char**)(p + 0x3fc) = s[0];
    *(unsigned char**)(p + 0x3fc) += 1;
    **(unsigned char**)(p + 0x3fc) = s[1];
    *(unsigned char**)(p + 0x3fc) += 1;
    **(unsigned char**)(p + 0x3fc) = s[2];
    *(unsigned char**)(p + 0x3fc) += 1;
    *(int*)(p + 0x400) += 1;
}

#pragma dont_inline on
void fn_8044E958(entry, value)
unsigned char *entry;
unsigned int value;
{
    *(unsigned int *)(entry + 0x68) = value << 16;
}
#pragma dont_inline reset

void fn_8044E964(char *p)
{
    int i = 0;
    int v1 = lbl_804D5620[0];
    int v2 = lbl_804D5620[100];
    int n;
    for (n = 2; n != 0; n--) {
        int a = (i & 0xff) * 4;
        i += 8;
        *(int *)(p + a + 0x28) = *(int *)(p + 8);
        *(int *)(p + a + 0x6c) = v2;
        *(char *)(p + a + 0xec) = 0x40;
        *(int *)(p + a + 0xac) = v1;
        *(int *)(p + a + 0x2c) = *(int *)(p + 8);
        *(int *)(p + a + 0x70) = v2;
        *(char *)(p + a + 0xed) = 0x40;
        *(int *)(p + a + 0xb0) = v1;
        *(int *)(p + a + 0x30) = *(int *)(p + 8);
        *(int *)(p + a + 0x74) = v2;
        *(char *)(p + a + 0xee) = 0x40;
        *(int *)(p + a + 0xb4) = v1;
        *(int *)(p + a + 0x34) = *(int *)(p + 8);
        *(int *)(p + a + 0x78) = v2;
        *(char *)(p + a + 0xef) = 0x40;
        *(int *)(p + a + 0xb8) = v1;
        *(int *)(p + a + 0x38) = *(int *)(p + 8);
        *(int *)(p + a + 0x7c) = v2;
        *(char *)(p + a + 0xf0) = 0x40;
        *(int *)(p + a + 0xbc) = v1;
        *(int *)(p + a + 0x3c) = *(int *)(p + 8);
        *(int *)(p + a + 0x80) = v2;
        *(char *)(p + a + 0xf1) = 0x40;
        *(int *)(p + a + 0xc0) = v1;
        *(int *)(p + a + 0x40) = *(int *)(p + 8);
        *(int *)(p + a + 0x84) = v2;
        *(char *)(p + a + 0xf2) = 0x40;
        *(int *)(p + a + 0xc4) = v1;
        *(int *)(p + a + 0x44) = *(int *)(p + 8);
        *(int *)(p + a + 0x88) = v2;
        *(char *)(p + a + 0xf3) = 0x40;
        *(int *)(p + a + 0xc8) = v1;
    }
}

void fn_8044ED94(void* pp)
{
    char* q = (char*)pp + 0xfc;
    char* p = pp;
    while (*(int*)(p + 0x400) != 0) {
        fn_8044EC6C(p, q);
        q += 3;
        *(int*)(p + 0x400) -= 1;
    }
    *(char**)(p + 0x3fc) = p + 0xfc;
}

extern int lbl_804D5820[];
void fn_8044F0C8(char *self)
{
  int s = *(int *)(self + 0x30);
  int v;
  if (s == 2) return;
  if (s > 2) {
    if (s >= 4) return;
    v = *(int *)(self + 0x34);
    if (v > -0x2d00000) {
      *(int *)(self + 0x34) = v + *(int *)(self + 0x48);
      return;
    }
    *(int *)(self + 0x30) = 4;
    return;
  }
  if (s == 0) {
    v = *(int *)(self + 0x38) + *(int *)(self + 0x3c);
    *(int *)(self + 0x38) = v;
    if (v >= 0x630000) {
      *(int *)(self + 0x34) = 0;
    } else {
      *(int *)(self + 0x34) = lbl_804D5820[v >> 16];
    }
    if (*(int *)(self + 0x34) != 0) return;
    *(int *)(self + 0x30) = 1;
    return;
  }
  v = *(int *)(self + 0x34) + *(int *)(self + 0x40);
  *(int *)(self + 0x34) = v;
  if (v > *(int *)(self + 0x44)) {
    *(int *)(self + 0x34) = *(int *)(self + 0x44);
    *(int *)(self + 0x30) = 2;
  }
  if (*(int *)(self + 0x34) <= -0x2d00000) {
    *(int *)(self + 0x30) = 4;
    *(int *)(*(int *)(self + 8) + (unsigned char)self[0xc] * 0x200 + (unsigned char)self[0xd] * 4 + 0x408) = 0;
  }
}

void fn_8044F1E0(char* p) { *(int*)(p + 0x2c) = *(int*)(*(char**)(p + 0x10) + 4) + lbl_804D5620[(unsigned char)p[0xe]]; }

extern int lbl_804D5620[];
void fn_8044F208(char* p) { p[0xf] = *(char*)(*(char**)(p + 8) + (unsigned char)p[0xc] + 0xec); }

int fn_8044F220(char *self)
{
    return (*(int *)(self + 0x2c) + *(int *)(self + 0x34)) >> 16;
}

int fn_8044F234(void* self)
{
    char* p = *(char**)((char*)self + 8);
    return (*(int*)(p + 0x68) + *(int*)(p + *(unsigned char*)((char*)self + 0xc) * 4 + 0x6c)) >> 16;
}

void fn_8044F258(char *self)
{
    char *p;
    int a = *(int *)(self + 0x2c) + *(int *)(self + 0x34);
    fn_8044D828(*(char **)(self + 4), a >> 16);
    fn_8044D860(*(char **)(self + 4), *(int *)(*(char **)(self + 8) + (unsigned char)self[0xc] * 4 + 0xac) >> 16);
    p = *(char **)(self + 8);
    fn_8044D918(*(char **)(self + 4), (*(int *)(p + 0x68) + *(int *)(p + (unsigned char)self[0xc] * 4 + 0x6c)) >> 16);
    fn_8044D898(*(char **)(self + 4), *(unsigned char *)(*(char **)(self + 8) + (unsigned char)self[0xc] + 0xec));
}

void fn_8044F408(char *self)
{
    unsigned char *q = *(unsigned char **)(self + 0x10);
    int v;
    *(float *)(self + 0x24) = (float)*(unsigned short *)(*(char **)(self + 0x18) + 2) / 100.0f;
    v = ((unsigned char)self[0xd] - q[0]) * 100;
    *(int *)(self + 0x28) = v;
    *(int *)(self + 0x28) = (v + *(short *)(q + 2)) << 16;
}

void fn_8044F470(char *self)
{
  char *o;
  int r = fn_803C5908(lbl_80495ED8[0] * ((*((float *) (self + 0x24))) * fn_8044F2F8(self)));
  *((short *) ((*((char **) (self + 4))) + 0x30)) = 1;
  o = *((char **) (self + 4));
  *((short *) (o + 0xce)) = (r >> 16) & 0xFFFF;
  *((short *) (o + 0xd0)) = r;
  *((short *) (o + 0xd2)) = 0;
  *((short *) (o + 0xd4)) = 0;
  *((short *) (o + 0xd6)) = 0;
  *((short *) (o + 0xd8)) = 0;
  *((short *) (o + 0xda)) = 0;
  *((unsigned int *) ((*((char **) (self + 4))) + 0x1c)) &= 0xfffdffff;
  *((unsigned int *) ((*((char **) (self + 4))) + 0x1c)) |= 0x10001;
}

void fn_8044F9D8(char *self)
{
    char *base = *(char **)(self + 0x14);
    int idx = fn_8044E4A0(*(int *)(self + 0x18));
    char *e;
    char *slot;
    fn_8044E4B4(idx);
    e = lbl_8055493C[0] + idx * 0x4c;
    fn_8044D7FC(self);
    slot = base + (unsigned char)e[0xc] * 0x200 + (unsigned char)e[0xd] * 4;
    if (*(char **)(slot + 0x408) == e)
        *(int *)(slot + 0x408) = 0;
    *(int *)(e + 8) = 0;
    *(int *)(base + 0x404) -= 1;
}

void fn_8044FA7C(char *self) { *(int *)(self + 0x30) = 3; }

#pragma dont_inline on
void fn_8044FA88(int param_1)
{
  char *iVar1;
  char *iVar3;
  char *iVar2;

  iVar3 = lbl_8055493C[0] + param_1 * 0x4c;
  iVar1 = *(char **)(iVar3 + 8);
  if (iVar1 != 0) {
    if (*(int *)(iVar3 + 0x20) == 0 && *(unsigned short *)(*(char **)(iVar3 + 4) + 0x38) == 0) {
      iVar2 = iVar1 + (unsigned char)iVar3[0xc] * 0x200;
      iVar2 = iVar2 + (unsigned char)iVar3[0xd] * 4;
      if (*(char **)(iVar2 + 0x408) == iVar3) {
        *(int *)(iVar2 + 0x408) = 0;
      }
      *(int *)(iVar3 + 0x30) = 4;
    }
    fn_8044F0C8(iVar3);
    if (*(unsigned int *)(iVar3 + 0x30) == 4) {
      *(int *)(iVar3 + 8) = 0;
      fn_8044D7FC(*(char **)(iVar3 + 4));
      fn_8044E4DC(*(int *)(*(char **)(iVar3 + 4) + 0x18));
      fn_803B5AD8(*(char **)(iVar3 + 4));
      *(int *)(iVar1 + 0x404) = *(int *)(iVar1 + 0x404) - 1;
    }
    else {
      fn_8044F258(iVar3);
      fn_8044F50C(iVar3);
    }
  }
}
#pragma dont_inline reset
void fn_8044FF78(char *a, char *b) {
    int mode = *(unsigned short *)(b + 8);
    char *q = b + 0xe;
    char *p = (char *)(*(int *)(b + 4) + (int)q) - 6;
    *(unsigned short *)(a + 8) = *(unsigned short *)(b + 0xa);
    *(short *)(a + 0xa) = *(short *)(b + 0xc);
    switch (mode) {
    case 1:
        fn_8044FE5C(a, p, *(unsigned short *)(a + 8));
        break;
    case 0:
        *(unsigned short *)(a + 8) = 1;
        fn_8044FE5C(a, p, 1);
        break;
    }
    *(unsigned int *)(a + 0xc) = *(unsigned short *)(a + 8);
}

void fn_80450004(void)
{
    if (lbl_80554E0C != 0) return;
    lbl_80554E0C = 1;
    lbl_80554E08[0] = 0;
}

void fn_804501B0(int *a, char *b, int c, int d, int e) {
    int l;
    int z;
    fn_8044E6D8((char *)(a + 5), c, d, e);
    z = 0;
    a[1] = z;
    fn_8044FF78((char *)a, b);
    l = OSDisableInterrupts();
    if (lbl_80554E08[0] != 0) a[0] = (int)lbl_80554E08[0];
    else a[0] = z;
    lbl_80554E08[0] = a;
    OSRestoreInterrupts(l);
}

void fn_80450240(int *self) {
    int lvl = OSDisableInterrupts();
    int *n = lbl_80554E08[0];
    int *next;
    lbl_80554E08[0] = 0;
    while (n != 0) {
        next = (int *)n[0];
        if (n != self) {
            int l = OSDisableInterrupts();
            if (lbl_80554E08[0] != 0) n[0] = (int)lbl_80554E08[0];
            else n[0] = 0;
            lbl_80554E08[0] = n;
            OSRestoreInterrupts(l);
        }
        n = next;
    }
    OSRestoreInterrupts(lvl);
    fn_8044E860((char *)(self + 5));
}
#pragma dont_inline reset
int fn_80450410(int* p) {
    return p[1];
}

void fn_80450418(char *obj)
{
    fn_8044E958(obj + 0x14);
}

int ESP_InitLib(void)
{
    int r = 0;
    if (__esFd_80557530 < 0) {
        __esFd_80557530 = IOS_Open(lbl_80557538, 0);
        if (__esFd_80557530 < 0) r = __esFd_80557530;
    }
    return r;
}

int ESP_CloseLib(void)
{
    int r = 0;
    if (__esFd_80557530 >= 0) {
        r = fn_803E1758((void *)__esFd_80557530);
        if (r == 0) __esFd_80557530 = -1;
    }
    return r;
}

int fn_804504BC(int a, int b, unsigned int c)
{
    struct { void *p; unsigned int n; } vec[2];
    int args[2];
    int r;
    if (__esFd_80557530 < 0) return -0x3f9;
    if (c & 0x1f) return -0x3f9;
    args[0] = a;
    args[1] = b;
    vec[0].p = args;
    vec[0].n = 8;
    vec[1].p = (void *)c;
    vec[1].n = 0xd8;
    r = fn_803E233C(__esFd_80557530, 8, 2, 0, vec);
    __esFd_80557530 = -1;
    return r;
}

int ESP_DiGetTmd(unsigned int tmd, unsigned int *tmdSize)
{
    int rv = 0;
    unsigned char __esBuf[256] __attribute__((aligned(32)));
    IOSIoVector *v = (IOSIoVector *)(__esBuf + 256 - 6 * sizeof(IOSIoVector));
    unsigned int *p1 = (unsigned int *)__esBuf;

    if (__esFd_80557530 < 0 || tmdSize == 0) {
        rv = -1017;
        goto out;
    }
    if (tmd & 31) {
        rv = -1017;
        goto out;
    }
    if (tmd == 0) {
        v[0].base = (unsigned char *)p1;
        v[0].length = 4;
        rv = IOS_Ioctlv(__esFd_80557530, 57, 0, 1, v);
        if (rv == 0) {
            *tmdSize = *p1;
        }
    } else {
        if (*tmdSize == 0) {
            rv = -1017;
            goto out;
        }
        *p1 = *tmdSize;
        v[0].base = (unsigned char *)p1;
        v[0].length = 4;
        v[1].base = (unsigned char *)tmd;
        v[1].length = *tmdSize;
        rv = IOS_Ioctlv(__esFd_80557530, 58, 1, 1, v);
    }
out:
    return rv;
}

int fn_80450A40(int ticketId, unsigned int entries, unsigned int param_3, unsigned int *param_4)
{
    int rv = 0;
    unsigned char buf[256] __attribute__((aligned(32)));
    IOSIoVector *v = (IOSIoVector *)(buf + 256 - 6 * sizeof(IOSIoVector));
    int *p1 = (int *)buf;
    unsigned int *p2 = (unsigned int *)(buf + 32);
    unsigned int zero = 0;

    if (__esFd_80557530 < 0) {
        rv = -1017;
        goto out;
    }
    if (param_3 & 31) {
        rv = -1017;
        goto out;
    }
    *p1 = ticketId;
    v[0].base = (unsigned char *)p1;
    v[0].length = 8;
    if (entries == zero) {
        v[1].base = (unsigned char *)zero;
        v[1].length = zero;
    } else {
        v[1].base = (unsigned char *)entries;
        v[1].length = *param_4 << 3;
        *p2 = *param_4;
    }
    v[2].base = (unsigned char *)p2;
    v[2].length = 4;
    rv = IOS_Ioctlv(__esFd_80557530, 0x16, 1, 2, v);
    *param_4 = *p2;
out:
    return rv;
}

unsigned int fn_8045107C(unsigned int *p)
{
    unsigned int a = *p;
    unsigned int s = (a << 24) | ((a & 0xff00) << 8) | ((a >> 8) & 0xff00) | (a >> 24);
    unsigned int r = s >> 8;
    if (r == 0) {
        unsigned int b = p[1];
        r = (b << 24) | ((b & 0xff00) << 8) | ((b >> 8) & 0xff00) | (b >> 24);
    }
    return r;
}

extern void fn_8044F568(char *);
extern void fn_8044F77C(char *);
extern void fn_8044F88C(char *);
#pragma global_optimizer off
extern const float lbl_8055F86C;
extern const float lbl_8055F870;
float fn_804513EC(float x)
{
    float y;
    float r;

    y = __frsqrte(x);
    r = y * y;
    r = 3.0f - r * x;
    r = r * (0.5f * y);
    return r;
}
#pragma global_optimizer reset
void fn_80451748(float* m)
{
    m[0] = 1.0f; m[1] = 0.0f; m[2] = 0.0f;
    m[3] = 0.0f; m[4] = 1.0f; m[5] = 0.0f;
    m[6] = 0.0f; m[7] = 0.0f; m[8] = 1.0f;
}

void fn_804517A0(float m[2][3])
{
    m[0][0] = 0.0f;
    m[0][1] = 0.0f;
    m[0][2] = 0.0f;
    m[1][0] = 0.0f;
    m[1][1] = 0.0f;
    m[1][2] = 0.0f;
}

extern float lbl_8055F8A0;
extern float lbl_8055F8B0;
extern float lbl_8055F8B8;
extern float lbl_8055F8BC;
extern double fn_803D4CB8(double);
extern float fn_804528B0(void *, void *, int, int);
extern void fn_80451F1C(void *, void *, float, float, float, float, float, float);
extern void fn_803A6D94(float);
void *fn_80451880(void *a, float x)
{
    float y = lbl_8055F8A0;
    void *r = a;
    fn_803A6D94(y * x);
    return r;
}

extern void fn_803A768C(float *, float *, float *);
extern void fn_803A75E4(float *, float *);
void fn_80451B20(float *self, float *a, float *b, float *c)
{
    float t1[3];
    float t2[3];
    float out[3];
    int i;
    for (i = 0; i < 3; i++) {
        t1[i] = c[i] - a[i];
        t2[i] = b[i] - a[i];
    }
    fn_803A768C(t1, t2, out);
    fn_803A75E4(out, self);
    *(float *)((char *)self + 0xc) = -(self[0] * a[0] + self[1] * a[1] + self[2] * a[2]);
}

void fn_80451BD4(float *dst, float *src, unsigned int count)
{
    float z = src[2];
    float y = src[1];
    float x = src[0];
    float *s = src + 3;
    unsigned int i;
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
    dst[3] = x;
    dst[4] = y;
    dst[5] = z;
    for (i = 1; i < count; i++) {
        float v = s[0];
        if (v < dst[0]) dst[0] = v;
        else if (v > dst[3]) dst[3] = v;
        v = s[1];
        if (v < dst[1]) dst[1] = v;
        else if (v > dst[4]) dst[4] = v;
        v = s[2];
        if (v < dst[2]) dst[2] = v;
        else if (v > dst[5]) dst[5] = v;
        s += 3;
    }
}

void fn_80451E68(void *a, void *b, float x, float p, float q, float w)
{
    float t = lbl_8055F8B0 * x * lbl_8055F8BC * lbl_8055F8B8;
    float r = fn_803D4CB8(t);
    float s = r * q;
    float sp = s * p;
    fn_80451F1C(a, b, s, -s, -sp, sp, q, w);
}

float fn_804525C4(float *a, float *b, float *out)
{
    float d[3];
    float t[3];
    float e[3];
    float dot;
    float sum;
    int i;

    for (i = 0; i < 3; i++)
        d[i] = a[i] - b[i];
    dot = 0.0f;
    for (i = 0; i < 3; i++)
        dot += b[i + 3] * d[i];
    for (i = 0; i < 3; i++)
        t[i] = b[i + 3] * dot;
    for (i = 0; i < 3; i++)
        t[i] += b[i];
    for (i = 0; i < 3; i++)
        e[i] = a[i] - t[i];
    sum = 0.0f;
    for (i = 0; i < 3; i++)
        sum += e[i] * e[i];
    if (out != 0)
        *out = dot;
    return sum;
}

extern float lbl_80557540;
int fn_80452B3C(const LineVec *a, const LineVec *b, float *t, Vec3f *out)
{
    const Vec4f *va = (const Vec4f *)a;
    const Vec4f *vb = (const Vec4f *)b;
    float num = va->x * vb->x + va->z * vb->z;
    float den;
    if (!(fabsf(num) > lbl_80557540))
        return 2;
    den = va->x * vb->w + va->z * vb->y;
    if (!(fabsf(a->p.y + den) > lbl_80557540))
        return 0;
    if (t != 0) {
        float s = -(a->p.y + den) / num;
        if (out != 0) {
            out->x = a->p.x + a->n.x * s;
            out->y = a->p.y + a->n.y * s;
            out->z = a->p.z + a->n.z * s;
        }
        *t = s;
    }
    return 1;
}

extern float lbl_8055F8B4;
#pragma sdata_threshold 0
extern float lbl_8055F8B4;
#pragma sdata_threshold 0
#pragma sdata_threshold 8
int fn_80453138(float *a, float *b)
{
    float d;
    float acc = lbl_8055F8B4;
    float sq;

    if (a[0] < b[0]) {
        d = a[0] - b[0];
        sq = d * d;
        acc = acc + sq;
    } else if (a[0] > b[3]) {
        d = a[0] - b[3];
        sq = d * d;
        acc = acc + sq;
    }
    if (a[1] < b[1]) {
        d = a[1] - b[1];
        sq = d * d;
        acc = acc + sq;
    } else if (a[1] > b[4]) {
        d = a[1] - b[4];
        sq = d * d;
        acc = acc + sq;
    }
    if (a[2] < b[2]) {
        d = a[2] - b[2];
        sq = d * d;
        acc = acc + sq;
    } else if (a[2] > b[5]) {
        d = a[2] - b[5];
        sq = d * d;
        acc = acc + sq;
    }
    return acc <= a[3] * a[3];
}
extern float fn_804528B0(void *, void *, int, int);
extern void fn_80451F1C(void *, void *, float, float, float, float, float, float);
extern double fn_803D4CB8(double);
extern float lbl_8055F8B0;
extern float lbl_8055F8B8;
extern float lbl_8055F8BC;
int fn_80453200(void *a, void *b)
{
    float d = *(float *)((char *)a + 0x18) + *(float *)((char *)b + 0x18);
    float r = fn_804528B0(a, b, 0, 0);
    float square = d * d;
    return r <= square;
}

void fn_804533FC(void *self, unsigned short value)
{
    *(unsigned short *)((char *)self + 0xa) = value;
    *(unsigned int *)((char *)self + 0x0) = 0;
    *(unsigned int *)((char *)self + 0x4) = 0;
    *(unsigned short *)((char *)self + 0x8) = 0;
}

void fn_80453414(TRKNodeList *list, void *data)
{
    if (list->unk_0x0 == 0) {
        TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);
        node->unk_0x4 = 0;
        node->unk_0x0 = 0;
        list->unk_0x0 = data;
        list->unk_0x4 = data;
        list->unk_0x8++;
    } else {
        TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);
        node->unk_0x0 = list->unk_0x4;
        node->unk_0x4 = 0;
        ((TRKNode *)((char *)list->unk_0x4 + list->unk_0xA))->unk_0x4 = data;
        list->unk_0x4 = data;
        list->unk_0x8++;
    }
}

void fn_804535A4(TRKNodeList *list, void *data)
{
    TRKNode *node = (TRKNode *)((char *)data + list->unk_0xA);

    if (node->unk_0x0 == 0) {
        list->unk_0x0 = node->unk_0x4;
    } else {
        ((TRKNode *)((char *)node->unk_0x0 + list->unk_0xA))->unk_0x4 = node->unk_0x4;
    }
    if (node->unk_0x4 == 0) {
        list->unk_0x4 = node->unk_0x0;
    } else {
        ((TRKNode *)((char *)node->unk_0x4 + list->unk_0xA))->unk_0x0 = node->unk_0x0;
    }
    node->unk_0x0 = 0;
    node->unk_0x4 = 0;
    list->unk_0x8--;
}

void* fn_80453610(void* self, void* base)
{
    if (base == 0)
        return *(void**)((char*)self + 0x0);
    return *(void**)((char*)base + *(unsigned short*)((char*)self + 0xa) + 0x4);
}

void* fn_80453630(void* self, void* base)
{
    if (base == 0)
        return *(void**)((char*)self + 0x4);
    return *(void**)((char*)base + *(unsigned short*)((char*)self + 0xa));
}

void* fn_8045364C(void* self, int index)
{
    int i = 0;
    void* obj = 0;
    while ((obj = fn_80453610(self, obj)) != 0) {
        if (index == i)
            return obj;
        i++;
    }
    return 0;
}

extern void __dl__FPv(void *p);
void *fn_80453698(void *self, int flag)
{
    if (self != 0) {
        void *node = *(void **)((char *)self + 4);
        void *sentinel = (char *)self + 4;
        while (node != sentinel) {
            void *next = *(void **)node;
            void *prev = *(void **)((char *)node + 4);
            *(void **)((char *)next + 4) = prev;
            *(void **)prev = next;
            --*(unsigned long *)self;
            *(void **)node = 0;
            *(void **)((char *)node + 4) = 0;
            node = next;
        }
        if (flag > 0) {
            __dl__FPv(self);
        }
    }
    return self;
}

LinkNode *fn_8045371C(int *count, LinkNode **it)
{
    LinkNode *end = (*it)->next;
    LinkNode *node = *it;
    while (node != end) {
        LinkNode *next = node->next;
        LinkNode *prev = node->prev;
        next->prev = prev;
        prev->next = next;
        (*count)--;
        node->next = 0;
        node->prev = 0;
        node = next;
    }
    return end;
}

void fn_80453764(void *self)
{
    void *node = *(void **)((char *)self + 4);
    void *sentinel = (char *)self + 4;
    while (node != sentinel) {
        void *next = *(void **)node;
        void *prev = *(void **)((char *)node + 4);
        *(void **)((char *)next + 4) = prev;
        *(void **)prev = next;
        --*(unsigned long *)self;
        *(void **)node = 0;
        *(void **)((char *)node + 4) = 0;
        node = next;
    }
}

LinkNode *fn_804537A8(int *count, LinkNode **it, LinkNode *node)
{
    LinkNode *next = *it;
    LinkNode *prev = next->prev;
    node->next = next;
    node->prev = prev;
    next->prev = node;
    prev->next = node;
    (*count)++;
    return node;
}

int *fn_804537D4(int *count, int *node) {
    int *prev = (int *)node[0];
    int *next = (int *)node[1];
    prev[1] = (int)next;
    next[0] = (int)prev;
    (*count)--;
    node[0] = 0;
    node[1] = 0;
    return prev;
}

int fn_80453804(void* p, unsigned long sig, unsigned short version, unsigned short count)
{
    if (*(unsigned long*)((char*)p + 0x0) != sig)
        return 0;
    if (*(unsigned short*)((char*)p + 0x4) != 0xfeff)
        return 0;
    if (*(unsigned short*)((char*)p + 0x6) != version)
        return 0;
    if (*(unsigned long*)((char*)p + 0x8) < count * 8 + 0x10)
        return 0;
    return *(unsigned short*)((char*)p + 0xe) >= count;
}

unsigned short fn_80453878(const unsigned char *volatile *cursor)
{
    const unsigned char *bytes = *cursor;
    unsigned short value;
    int c = bytes[0];
    int second;

    if ((c & 0x80) == 0) {
        value = c;
        *cursor += 1;
    } else if ((c & 0xe0) == 0xc0) {
        second = bytes[1];
        value = ((c & 0x1f) << 6) | (second & 0x3f);
        *cursor += 2;
    } else {
        second = bytes[1];
        value = ((c & 0x1f) << 12) | ((second & 0x3f) << 6) | (bytes[2] & 0x3f);
        *cursor += 3;
    }
    return value;
}

unsigned short fn_804538F0(const unsigned char *volatile *cursor)
{
    unsigned short value = *(const unsigned short *)*cursor;
    *cursor += 2;
    return value;
}

unsigned char fn_8045390C(const unsigned char *volatile *cursor)
{
    unsigned char value = **cursor;
    *cursor += 1;
    return value;
}

void fn_80453988(void** p) {
    *p = lbl_804D684C;
}

void *fn_80453998(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

extern float fn_80457CCC(void* obj);
extern float fn_80457250(void* obj);
#pragma opt_propagation off
int fn_804539D8(void* unused, int cmd, float* args)
{
    char* obj;
    float f;
    float t;
    float prod;
    int n;
    float step;
    float diff;

    if (cmd == 10) {
        obj = *(char**)args;
        f = args[2];
        t = *(float*)(obj + 0x30);
        t = t + fn_80457CCC(obj);
        *(float*)(obj + 0x2c) = f;
        *(float*)(obj + 0x30) = t;
        return 3;
    } else if (cmd < 10) {
        if (cmd >= 9) {
            obj = *(char**)args;
            n = *(int*)(obj + 0x58);
            if (n > 0) {
                if (*(unsigned char*)(obj + 0x43) != 0) {
                    step = *(float*)(obj + 0x44);
                } else {
                    step = fn_80457250(obj);
                }
                step = (float)n * step;
                diff = (*(float*)(obj + 0x2c) - args[2]) / step;
                prod = step * (float)((int)diff + 1);
                *(float*)(obj + 0x2c) = args[2] + prod;
                return 1;
            }
        }
    }
    return 0;
}
extern float fn_804572B0(void* obj);
extern double __fsel(double, double, double);
#pragma fp_contract off
int fn_80453B08(void* unused, float* out, int cmd, float* args)
{
    char* a;
    char* b;
    float f, t, step, diff, hi, base, e, x0, x1, y;
    int n;

    switch (cmd) {
    case 10:
        a = *(char**)args;
        out[2] = *(float*)(a + 0x2c);
        out[1] = *(float*)(a + 0x30);
        b = *(char**)args;
        f = args[2];
        t = *(float*)(b + 0x30);
        t = t + fn_80457CCC(b);
        *(float*)(b + 0x2c) = f;
        *(float*)(b + 0x30) = t;
        out[0] = *(float*)(a + 0x2c);
        base = *(float*)(a + 0x30);
        e = base + fn_804572B0(*(void**)args);
        x0 = out[1];
        x1 = out[0];
        hi = out[2];
        out[1] = __fsel(e - x0, x0, e);
        out[0] = __fsel(hi - x1, x1, hi);
        out[2] = __fsel(hi - x1, hi, x1);
        out[3] = __fsel(e - x0, e, x0);
        return 3;
    case 9:
            a = *(char**)args;
            out[0] = *(float*)(a + 0x2c);
            b = *(char**)args;
            n = *(int*)(b + 0x58);
            if (n > 0) {
                if (*(unsigned char*)(b + 0x43) != 0) {
                    step = *(float*)(b + 0x44);
                } else {
                    step = fn_80457250(b);
                }
                step = (float)n * step;
                diff = (*(float*)(b + 0x2c) - args[2]) / step;
                *(float*)(b + 0x2c) = args[2] + step * (float)((int)diff + 1);
            }
            {
                out[2] = *(float*)(a + 0x2c);
                out[1] = *(float*)(a + 0x30);
                e = out[1] + fn_804572B0(a);
                x0 = out[0];
                hi = out[2];
                out[0] = __fsel(hi - x0, x0, hi);
                out[2] = __fsel(hi - x0, hi, x0);
                x1 = out[1];
                out[1] = __fsel(e - x1, x1, e);
                out[3] = __fsel(e - x1, e, x1);
                return 1;
            }
            break;
    }
    return 0;
}
void fn_80453CF0(void** p) {
    *p = lbl_804D6838;
}

void *fn_80453D00(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}

int fn_80454058(void)
{
    return 0x0;
}

int fn_80454060(void)
{
    return 0x0;
}

