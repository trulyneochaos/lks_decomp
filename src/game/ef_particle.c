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
extern float fn_80451410(float);
extern float lbl_8055EC30;
extern double lbl_8055EC40;
extern float lbl_8055EC68;
extern float lbl_8055EC6C;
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

            f = fn_80451410(lbl_8055EC6C * ((float)fifo - (float)0x80000000 - (double)0) / (float)u4 * lbl_8055EC68);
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
