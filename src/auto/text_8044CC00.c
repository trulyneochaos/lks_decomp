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
extern int __cvt_fp2unsigned(float);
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
extern int IOS_Close(void *);
extern int IOS_IoctlvReboot(int, int, int, int, void *);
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
extern int __HBMSYNVolumeAttenuation[];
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
Tbl4890 *lbl_804D4890_tbl;
void fn_8044CC00(void *pp)
{
    char *p = pp;
    int i = *(int *)(p + 0x10);
    int j = 0x7f - i;
    Tbl4890 *tbl = (Tbl4890 *)lbl_804D4890;
    if (*(unsigned int *)lbl_805542E8 == 2) {
        short *s;
        short *u;
        int k;
        s = &tbl->b[0];
        k = i * 2;
        u = &tbl->c[0];
        *(int *)(p + 0x18) = *(short *)((char *)s + (i << 1));
        *(int *)(p + 0x1c) = *(short *)((char *)s + (j << 1));
        *(int *)(p + 0x20) = *(short *)((char *)s + 0);
        *(int *)(p + 0x24) = *(short *)((char *)s + 0xfe);
        *(int *)(p + 0x28) = *(short *)((char *)u + (j << 1));
        *(int *)(p + 0x2c) = *(short *)((char *)u + (i << 1));
    } else {
        int *q;
        q = &tbl->a[0];
        *(int *)(p + 0x18) = q[i];
        *(int *)(p + 0x1c) = q[j];
        *(int *)(p + 0x20) = q[0];
        *(int *)(p + 0x24) = q[0x7f];
        *(int *)(p + 0x28) = 0;
        *(int *)(p + 0x2c) = 0;
    }
}

void fn_8044CEA0(void (*callback)(void)) {
    lbl_805542E8[0] = callback;
}

void HBMMIXReleaseChannel(char *a)
{
    *(int *)(lbl_805542EC + lbl_80554288[*(int *)(a + 0x18)] * 100) = 0;
}

#pragma dont_inline on
void HBMMIXSetInput(char *a, int b)
{
    char *p = lbl_805542EC + lbl_80554288[*(int *)(a + 0x18)] * 100;
    *(int *)(p + 8) = b;
    *(unsigned int *)(p + 4) |= 0x10000000;
}

void HBMMIXSetAuxA(char *self, int v) {
    char *e = lbl_805542EC + lbl_80554288[*(int *)(self + 0x18)] * 100;
    *(int *)(e + 0xc) = v;
    *(unsigned int *)(e + 4) |= 0x40000000;
}

void HBMMIXSetPan(char *self, int v) {
    char *e = lbl_805542EC + lbl_80554288[*(int *)(self + 0x18)] * 100;
    int c;
    if (v < 0) c = 0;
    else { c = 0x7f; if (v <= 0x7f) c = v; }
    *(int *)(e + 0x10) = c;
    fn_8044CC00(e);
    *(unsigned int *)(e + 4) |= 0x40000000;
}

void HBMMIXSetFader(char *self, int v) {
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
int HBMGetIndex(int i) { return lbl_80554288[i]; }

void HBMFreeIndex(int i)
{
    int c = lbl_80554278[i];
    lbl_80554278[i] = -1;
    lbl_80554288[c] = -1;
}

void HBMFreeIndexByKey(int i)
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
extern char *__HBMSYNVoice[];
extern void __HBMSYNServiceVoice(int);
extern void fn_8044ED94(void *);
extern void AXFreeVoice(void *);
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
    if (fn_803B5800() != 0 && lbl_80554938[0x132] == 0) {
        int *tmp0 = (int *)lbl_80554938;
        int *tmp1 = (int *)&tmp0[1];
        int z = 0;
        int *b = tmp1;
        lbl_80554E00[1] = (int)b;
        tmp1[0x0] = z;
        tmp1[0x13] = z;
        tmp1[0x26] = z;
        tmp1[0x39] = z;
        tmp1[0x4c] = z;
        tmp1[0x5f] = z;
        tmp1[0x72] = z;
        tmp1[0x85] = z;
        tmp1[0x98] = z;
        tmp1[0xab] = z;
        tmp1[0xbe] = z;
        tmp1[0xd1] = z;
        tmp1[0xe4] = z;
        tmp1[0xf7] = z;
        tmp1[0x10a] = z;
        tmp1[0x11d] = z;
        tmp1[-1] = z;
        tmp0[0x132] = 1;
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
            __HBMSYNServiceVoice(i);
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
            char *e = __HBMSYNVoice[0] + off;
            if (*(char **)(e + 8) == self) {
                HBMMIXReleaseChannel(*(char **)(e + 4));
                HBMFreeIndexByKey(*(int *)(*(char **)(e + 4) + 0x18));
                AXFreeVoice(*(char **)(e + 4));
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
    int n;
    for (n = 2; n != 0; n--) {
        int a = (i & 0xff) * 4;
        int c = i & 0xff;
        *(int *)(p + a + 0x28) = *(int *)(p + 8);
        *(int *)(p + a + 0x6c) = __HBMSYNVolumeAttenuation[100];
        *(char *)(p + c + 0xec) = 0x40;
        *(int *)(p + a + 0xac) = __HBMSYNVolumeAttenuation[0];
        *(int *)(p + a + 0x2c) = *(int *)(p + 8);
        *(int *)(p + a + 0x70) = __HBMSYNVolumeAttenuation[100];
        *(char *)(p + c + 0xed) = 0x40;
        *(int *)(p + a + 0xb0) = __HBMSYNVolumeAttenuation[0];
        *(int *)(p + a + 0x30) = *(int *)(p + 8);
        *(int *)(p + a + 0x74) = __HBMSYNVolumeAttenuation[100];
        *(char *)(p + c + 0xee) = 0x40;
        *(int *)(p + a + 0xb4) = __HBMSYNVolumeAttenuation[0];
        *(int *)(p + a + 0x34) = *(int *)(p + 8);
        *(int *)(p + a + 0x78) = __HBMSYNVolumeAttenuation[100];
        *(char *)(p + c + 0xef) = 0x40;
        *(int *)(p + a + 0xb8) = __HBMSYNVolumeAttenuation[0];
        *(int *)(p + a + 0x38) = *(int *)(p + 8);
        *(int *)(p + a + 0x7c) = __HBMSYNVolumeAttenuation[100];
        *(char *)(p + c + 0xf0) = 0x40;
        *(int *)(p + a + 0xbc) = __HBMSYNVolumeAttenuation[0];
        *(int *)(p + a + 0x3c) = *(int *)(p + 8);
        *(int *)(p + a + 0x80) = __HBMSYNVolumeAttenuation[100];
        *(char *)(p + c + 0xf1) = 0x40;
        *(int *)(p + a + 0xc0) = __HBMSYNVolumeAttenuation[0];
        *(int *)(p + a + 0x40) = *(int *)(p + 8);
        *(int *)(p + a + 0x84) = __HBMSYNVolumeAttenuation[100];
        *(char *)(p + c + 0xf2) = 0x40;
        *(int *)(p + a + 0xc4) = __HBMSYNVolumeAttenuation[0];
        *(int *)(p + a + 0x44) = *(int *)(p + 8);
        *(int *)(p + a + 0x88) = __HBMSYNVolumeAttenuation[100];
        *(char *)(p + c + 0xf3) = 0x40;
        *(int *)(p + a + 0xc8) = __HBMSYNVolumeAttenuation[0];
        i += 8;
    }
}

void __HBMSYNSetVoiceToRelease(char*);
extern void fn_8044EA40(char*, unsigned char, unsigned char, unsigned char);
void fn_8044EC6C(char* synth, char* msg)
{
    unsigned char channel = msg[0] & 15;
    unsigned char key = msg[1];
    unsigned char value;
    char** voice;

    switch ((unsigned char)msg[0] >> 4) {
    case 8:
        voice = (char**)(synth + 0x408 + (channel << 9)) + key;
        if (*voice) {
            __HBMSYNSetVoiceToRelease(*voice);
            *voice = 0;
        }
        break;
    case 9:
        fn_8044EA40(synth, channel, key, msg[2]);
        break;
    case 11:
        value = msg[2];
        switch (key) {
        case 7:
            ((int*)(synth + 0x6C))[channel] = __HBMSYNVolumeAttenuation[value];
            break;
        case 10:
            *(synth + 0xEC + channel) = value;
            break;
        case 91:
            ((int*)(synth + 0xAC))[channel] = __HBMSYNVolumeAttenuation[value];
            break;
        }
        break;
    case 12:
        ((char**)(synth + 0x28))[channel] = *(char**)(synth + 8) + (key << 8);
        break;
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

extern int __HBMSYNAttackAttnTable[];
void __HBMSYNRunVolumeEnvelope(char *self)
{
  int off;
  switch (*(int *)(self + 0x30)) {
  case 0: {
    int v = *(int *)(self + 0x38) + *(int *)(self + 0x3c);
    *(int *)(self + 0x38) = v;
    if (v >= 0x630000) {
      *(int *)(self + 0x34) = 0;
    } else {
      *(int *)(self + 0x34) = __HBMSYNAttackAttnTable[v >> 16];
    }
    if (*(int *)(self + 0x34) != 0) return;
    *(int *)(self + 0x30) = 1;
    break;
  }
  case 2:
    break;
  case 3: {
    int v = *(int *)(self + 0x34) + *(int *)(self + 0x40);
    *(int *)(self + 0x34) = v;
    if (v > *(int *)(self + 0x44)) {
      *(int *)(self + 0x34) = *(int *)(self + 0x44);
      *(int *)(self + 0x30) = 2;
    }
    if (*(int *)(self + 0x34) > -0x2d00000) return;
    off = (unsigned char)self[0xd] * 4 + *(int *)(self + 8) + (unsigned char)self[0xc] * 0x200;
    *(int *)(off + 0x408) = 0;
    *(int *)(self + 0x30) = 4;
    break;
  }
  case 4: {
    int v = *(int *)(self + 0x34);
    if (v > -0x2d00000) {
      *(int *)(self + 0x34) = v + *(int *)(self + 0x48);
      return;
    }
    *(int *)(self + 0x30) = 4;
    break;
  }
  }
}

void __HBMSYNSetupVolume(char* p);

extern int __HBMSYNVolumeAttenuation[];
void __HBMSYNSetupPan(char* p);

int __HBMSYNGetVoiceInput(char *self);

int __HBMSYNGetVoiceFader(void* self);

void __HBMSYNUpdateMix(char *self);

void fn_8044F408(char *self);

void fn_8044F470(char *self);

void __HBMSYNClearVoiceReferences(char *self);

void __HBMSYNSetVoiceToRelease(char *self);

#pragma dont_inline on
void __HBMSYNServiceVoice(int param_1);
#pragma dont_inline reset
void fn_8044FF78(char *a, char *b);

void fn_80450004(void);

void fn_804501B0(int *a, char *b, int c, int d, int e);

void fn_80450240(int *self);
#pragma dont_inline reset
int fn_80450410(int* p);

void fn_80450418(char *obj);

int ESP_InitLib(void);

int ESP_CloseLib(void);

int ESP_LaunchTitle(int a, int b, unsigned int c);

int ESP_DiGetTmd(unsigned int tmd, unsigned int *tmdSize);

int ESP_GetConsumption(int ticketId, unsigned int entries, unsigned int param_3, unsigned int *param_4);

unsigned int CXGetUncompressedSize(unsigned int *p);

extern void fn_8044F568(char *);
extern void fn_8044F77C(char *);
extern void fn_8044F88C(char *);
#pragma global_optimizer off
extern const float lbl_8055F86C;
extern const float lbl_8055F870;
float FrSqrt__Q24nw4r4mathFf(float x);
#pragma global_optimizer reset
void MTX33Identity__Q24nw4r4mathFPQ34nw4r4math5MTX33(float* m);

void MTX34Zero__Q24nw4r4mathFPQ34nw4r4math5MTX34(float m[2][3]);

extern float lbl_8055F8A0;
extern float lbl_8055F8B0;
extern float lbl_8055F8B8;
extern float lbl_8055F8BC;
extern double tan(double);
extern float fn_804528B0(void *, void *, int, int);
extern void Set__Q34nw4r4math7FRUSTUMFffffffRCQ34nw4r4math5MTX34(void *, void *, float, float, float, float, float, float);
extern void PSMTXRotAxisRad(float);
void *MTX34RotAxisFIdx__Q24nw4r4mathFPQ34nw4r4math5MTX34PCQ34nw4r4math4VEC3f(void *a, float x);

extern void PSVECCrossProduct(float *, float *, float *);
extern void PSVECNormalize(float *, float *);
void Set__Q34nw4r4math5PLANEFPCQ34nw4r4math4VEC3PCQ34nw4r4math4VEC3PCQ34nw4r4math4VEC3(float *self, float *a, float *b, float *c);

void Set__Q34nw4r4math4AABBFPCQ34nw4r4math4VEC3Ui(float *dst, float *src, unsigned int count);

void Set__Q34nw4r4math7FRUSTUMFffffRCQ34nw4r4math5MTX34(void *a, void *b, float x, float p, float q, float w);

float fn_804525C4(float *a, float *b, float *out);

extern float lbl_80557540;
int fn_80452B3C(const LineVec *a, const LineVec *b, float *t, Vec3f *out);

extern float lbl_8055F8B4;
#pragma sdata_threshold 0
extern float lbl_8055F8B4;
#pragma sdata_threshold 0
#pragma sdata_threshold 8
int fn_80453138(float *a, float *b);
extern float fn_804528B0(void *, void *, int, int);
extern void Set__Q34nw4r4math7FRUSTUMFffffffRCQ34nw4r4math5MTX34(void *, void *, float, float, float, float, float, float);
extern double tan(double);
extern float lbl_8055F8B0;
extern float lbl_8055F8B8;
extern float lbl_8055F8BC;
int fn_80453200(void *a, void *b);

void List_Init__Q24nw4r2utFPQ34nw4r2ut4ListUs(void *self, unsigned short value);

void List_Append__Q24nw4r2utFPQ34nw4r2ut4ListPv(TRKNodeList *list, void *data);

void List_Remove__Q24nw4r2utFPQ34nw4r2ut4ListPv(TRKNodeList *list, void *data);

void* List_GetNext__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void* self, void* base);

void* List_GetPrev__Q24nw4r2utFPCQ34nw4r2ut4ListPCv(void* self, void* base);

void* List_GetNth__Q24nw4r2utFPCQ34nw4r2ut4ListUs(void* self, int index);

extern void __dl__FPv(void *p);
void *__dt__Q44nw4r2ut6detail12LinkListImplFv(void *self, int flag);

LinkNode *Erase__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8Iterator(int *count, LinkNode **it);

void Clear__Q44nw4r2ut6detail12LinkListImplFv(void *self);

LinkNode *Insert__Q44nw4r2ut6detail12LinkListImplFQ54nw4r2ut6detail12LinkListImpl8IteratorPQ34nw4r2ut12LinkListNode(int *count, LinkNode **it, LinkNode *node);

int *Erase__Q44nw4r2ut6detail12LinkListImplFPQ34nw4r2ut12LinkListNode(int *count, int *node);

int IsValidBinaryFile__Q24nw4r2utFPCQ34nw4r2ut16BinaryFileHeaderUlUsUs(void* p, unsigned long sig, unsigned short version, unsigned short count);

unsigned short ReadNextCharUTF8__Q34nw4r2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

unsigned short ReadNextCharUTF16__Q34nw4r2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

unsigned char ReadNextCharCP1252__Q34nw4r2ut14CharStrmReaderFv(const unsigned char *volatile *cursor);

void fn_80453988(void** p);

void *fn_80453998(void *self, int deleting);

extern float fn_80457CCC(void* obj);
extern float GetFontWidth__Q34nw4r2ut10CharWriterCFv(void* obj);
#pragma opt_propagation off
int fn_804539D8(void* unused, int cmd, float* args);
extern float GetFontHeight__Q34nw4r2ut10CharWriterCFv(void* obj);
extern double __fsel(double, double, double);
#pragma fp_contract off
int fn_80453B08(void* unused, float* out, int cmd, float* args);
void fn_80453CF0(void** p);

void *fn_80453D00(void *self, int deleting);

int fn_80454058(void);

int fn_80454060(void);

