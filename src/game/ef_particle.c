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
    unsigned char unk_00[0xc8];
    void *unk_c8;
    unsigned char unk_cc[0xc8 + 0x20];
    signed char unk_99;
    unsigned char unk_9a[0x42];
    unsigned short unk_dc;
    unsigned char unk_de[0x2f];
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
    int delta;

    type = emitter->unk_10d;
    if (type == 0)
        return 0xff;

    u4 = emitter->unk_10e;
    delta = (int)((unsigned int)(0x14a4299b * (unsigned int)((int)emitter->unk_110 * (int)u4 * (int)((signed char)((unsigned char *)self)[0x99]))) >> 10);
    delta = ((int)((unsigned int)delta + ((unsigned int)delta >> 31))) + u4;
    if ((unsigned int)delta > 0xffff)
        goto panic;
    u4 = (unsigned short)delta;

    fifo = (unsigned short)(((int)((unsigned char *)self)[0xdc] - 1) % (int)u4);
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
