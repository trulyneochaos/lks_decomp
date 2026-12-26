// ef_particle.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 3 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80372630.c
#pragma push

#pragma pop

// --- auto/text_80372B10.c
#pragma push

#pragma pop

// --- auto/text_80373714.c
#pragma push

typedef struct {
    unsigned char unk_00[0x98];
    signed char unk_98;
    unsigned char unk_99;
    unsigned char unk_9a[0x42];
    unsigned short unk_dc;
    unsigned char unk_de[0x10d - 0xde];
    unsigned char unk_10d;
    unsigned short unk_10e;
    unsigned char unk_110;
    unsigned char unk_111;
} ef_particle_Emitter;

typedef struct {
    unsigned char unk_00[0x24];
    ef_particle_Emitter *unk_24;
} ef_particle_Manager;

#pragma pop

typedef struct {
    unsigned char *unk_00;
    unsigned char *unk_04;
    unsigned char *unk_08;
    unsigned char *unk_0c;
    unsigned char *unk_10;
    unsigned char *unk_14;
    unsigned char *unk_18;
    unsigned char *unk_1c;
    unsigned char *unk_20;
    unsigned char *unk_24;
    unsigned char *unk_28;
    unsigned char *unk_2c;
    unsigned char *unk_30;
    unsigned char *unk_34;
    unsigned char *unk_38;
    unsigned char *unk_3c;
    void *unk_40;
    unsigned char *unk_44;
    unsigned char *unk_48;
    unsigned char *unk_4c;
    unsigned char *unk_50;
    unsigned char *unk_54;
    void *unk_58;
    unsigned char *unk_5c;
    unsigned char *unk_60;
    void *unk_64;
    unsigned char *unk_68;
    void *unk_6c;
    unsigned char *unk_70;
    void *unk_74;
    void *unk_78;
    unsigned char *unk_7c;
} nw4r_Header80372630;

typedef struct {
    unsigned char unk_00[0x10];
    void *unk_10;
} ef_particle_Res80372630;

typedef struct {
    struct {
        unsigned char *heapHeader;
        unsigned char unk_04[0xe8];
        unsigned int unk_ec;
    } *unk_20;
} ef_particle_Man80372630;

typedef struct {
    unsigned char unk_00[0x2c];
    float unk_2c;
    float unk_30;
    float unk_34;
    float unk_38;
    float unk_3c;
    float unk_40;
    float unk_44;
    float unk_48;
    float unk_4c;
    float unk_50;
    float unk_54;
    float unk_58;
    float unk_5c;
    float unk_60;
    float unk_64;
    void *unk_68;
    void *unk_6c;
    void *unk_70;
    unsigned short unk_74;
    unsigned char unk_76;
    unsigned char unk_77;
    unsigned char unk_78;
    unsigned char unk_79;
    unsigned char unk_7a;
    unsigned char unk_7b;
    unsigned char unk_7c;
    unsigned char unk_7d;
} ef_particle_Data80372630;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern char lbl_80491604[];
extern double ceil(double);
extern float SinFIdx__Q24nw4r4mathFf(float);
extern float lbl_8055EC30;
extern double lbl_8055EC40;
extern float lbl_8055EC68;
extern float lbl_8055EC6C;
static inline int ef_particle_chkptr80372630(unsigned int a)
{
    int ok1 = 1, ok2 = 1, ok3 = 1, ok4 = 1, ok5 = 1, ok6 = 1;

    if (!((a & 0xff000000u) == 0x80000000u || (a & 0xff800000u) == 0x7f000000u)) ok6 = 0;
    if (ok6 && (a & 0xf8000000u) != 0x70000000u) ok5 = 0;
    if (ok5 && (a & 0xc0000000u) != 0x40000000u) ok4 = 0;
    if (ok4 && (a & 0xff800000u) != 0x3f000000u) ok3 = 0;
    if (ok3 && (a & 0xf8000000u) != 0x30000000u) ok2 = 0;
    if (ok2 && (a & 0xffffc000u) != 0x20000000u) ok1 = 0;
    return ok1;
}

void fn_80372630(ef_particle_Data80372630 *dst, ef_particle_Man80372630 *pm, ef_particle_Res80372630 *pd)
{
    int r10 = 1, r9 = 1, r8 = 1, r7 = 1, r6 = 1, r5 = 1, r4;
    unsigned int p = (unsigned int)pd, q;
    ef_particle_Data80372630 *pd2 = (ef_particle_Data80372630 *)pd;
    int i;
    ef_particle_Data80372630 *src;
    float f2;
    unsigned char *base;

    if (((p & 0xFF000000u) + 0x80000000u) != 0) {
        if (((p & 0xFFFFFE00u) + 0x7F000000u) != 0) goto ok1;
    }
    r10 = 0;
ok1:
    if (r10 != 0) {
        if ((p & 0xF8000000u) != 0x70000000u) r9 = 0;
    }
    if (r9 != 0) {
        if ((p & 0xC0800000u) != 0x40000000u) r8 = 0;
    }
    if (r8 != 0) {
        if ((p & 0xFFFFFE00u) != 0x3F000000u) r7 = 0;
    }
    if (r7 != 0) {
        if ((p & 0xF8000000u) != 0x30000000u) r6 = 0;
    }
    if (r6 != 0) {
        if ((p & 0xFFFFC000u) != 0x20000000u) r5 = 0;
    }
    if (r5 != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491604, 0x37, lbl_80491604 + 0x10, pd);
    }

    q = (unsigned int)pm;
    r4 = 1; r9 = 1; r8 = 1; r7 = 1; r6 = 1; r5 = 1;
    if (((q & 0xFF000000u) + 0x80000000u) != 0) {
        if (((q & 0xFFFFFE00u) + 0x7F000000u) != 0) goto ok2;
    }
    r9 = 0;
ok2:
    if (r9 != 0) {
        if ((q & 0xF8000000u) != 0x70000000u) r8 = 0;
    }
    if (r8 != 0) {
        if ((q & 0xC0800000u) != 0x40000000u) r7 = 0;
    }
    if (r7 != 0) {
        if ((q & 0xFFFFFE00u) != 0x3F000000u) r6 = 0;
    }
    if (r6 != 0) {
        if ((q & 0xF8000000u) != 0x30000000u) r5 = 0;
    }
    if (r5 != 0) {
        if ((q & 0xFFFFC000u) != 0x20000000u) r4 = 0;
    }
    if (r4 != 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491604, 0x38, lbl_80491604 + 0x42, pm);
    }

    src = pd2;
    for (i = 0; i < 0x28; i++) {
        ((unsigned char *)dst)[i] = ((unsigned char *)src)[i];
    }

    for (i = 0; i < 3; i++) {
        base = (unsigned char *)pd2;
        f2 = *(float *)((unsigned char *)pd2 + 0x7c + i * 4);
        if (*(unsigned char *)(base + 0x79 + i) != 0) {
            unsigned int seed = ((ef_particle_Man80372630 *)pm)->unk_20->unk_ec;
            float a, b;

            seed = seed * 0x343fd + 0x269ec3;
            ((ef_particle_Man80372630 *)pm)->unk_20->unk_ec = seed;
            a = (float)(seed >> 16);
            seed = seed * 0x343fd + 0x269ec3;
            ((ef_particle_Man80372630 *)pm)->unk_20->unk_ec = seed;
            b = (float)(seed >> 16);
            f2 = f2 + ((b * (2.0f - 1.0f * (a / 65536.0f))) / 100.0f);
            f2 = (float)((int)ceil(f2 / 3.1415927f * 128.0f - 0.5f));
            ((unsigned char *)dst)[0x7a + i] = (unsigned char)f2;
        }
    }

    dst->unk_2c = src->unk_2c;
    dst->unk_30 = src->unk_30;
    dst->unk_44 = src->unk_44;
    dst->unk_50 = src->unk_50;
    dst->unk_54 = src->unk_54;
    dst->unk_34 = src->unk_34;
    dst->unk_38 = src->unk_38;
    dst->unk_48 = src->unk_48;
    dst->unk_58 = src->unk_58;
    dst->unk_5c = src->unk_5c;
    dst->unk_3c = src->unk_3c;
    dst->unk_40 = src->unk_40;
    dst->unk_4c = src->unk_4c;
    dst->unk_60 = src->unk_60;
    dst->unk_64 = src->unk_64;
    dst->unk_68 = src->unk_68;
    dst->unk_6c = src->unk_6c;
    dst->unk_70 = src->unk_70;
    dst->unk_74 = src->unk_74;
    dst->unk_76 = src->unk_76;
    dst->unk_77 = src->unk_77;
    dst->unk_78 = src->unk_78;
    dst->unk_7d = 0;
}

unsigned char fn_80373714(void *self)
{
    ef_particle_Emitter *emitter = ((ef_particle_Manager *)self)->unk_24;
    int type;
    unsigned short u4;
    unsigned short fifo;
    short sv;
    int i;

    type = emitter->unk_10d;
    if (type == 0)
        return 0xff;

    i = emitter->unk_10e +
        (int)((unsigned int)(emitter->unk_110 * emitter->unk_10e * (int)emitter->unk_99) * 0x14a4299bu) / 1024;
    if ((unsigned int)i > 0xffff)
        goto panic;
    u4 = (unsigned short)i;

    fifo = (unsigned short)((((int)((unsigned char *)self)[0xdc]) - 1) % (int)u4);
    sv = 0;

    switch (type) {
    case 1:
        if ((fifo << 1) <= (int)u4)
            sv = (short)(128 - (int)emitter->unk_111 + (int)(emitter->unk_111 * (fifo << 2)) / (int)u4);
        else
            sv = (short)((emitter->unk_111 * 3 + (-(emitter->unk_111 * fifo * 4)) / (int)u4) + 128);
        break;
    case 2:
        sv = (short)((emitter->unk_111 + (-(emitter->unk_111 * fifo * 2)) / (int)u4) + 128);
        break;
    case 3:
        sv = (short)(128 - (int)emitter->unk_111 + (emitter->unk_111 * (fifo << 1)) / (int)u4);
        break;
    case 4:
        if ((fifo << 1) <= (int)u4)
            sv = (short)(emitter->unk_111 + 128);
        else
            sv = (short)(128 - (int)emitter->unk_111);
        break;
    case 5:
        {
            float f;

            f = SinFIdx__Q24nw4r4mathFf(lbl_8055EC6C * ((float)fifo - (float)0x80000000 - (double)0) / (float)u4 * lbl_8055EC68);
            sv = (short)(int)((float)emitter->unk_111 * f + lbl_8055EC30);
        }
        break;
    default:
    panic:
        Panic__Q24nw4r2dbFPCciPCce(lbl_80491604, 0x15f, lbl_80491604 + 0xbc);
        break;
    }

    if (sv < 0)
        sv = 0;
    if (sv > 0xff)
        sv = 0xff;
    return (unsigned char)sv;
}
