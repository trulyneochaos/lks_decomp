// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x100];
    float unk100;
    int unk8c;
    int unk90;
    u8 pad2[0x6c];
    float unk104;
    float unk108;
} SndMgr;

extern float lbl_8055D180;
extern SndMgr *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern float GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(void);

extern void fn_802767C4(u8 *self, float a, float b);
void fn_8029A8E4(SndMgr *self)
{
    float scale;
    float a;
    float b;
    u8 *p;
    u8 *q;
    int i;
    int j;

    scale = lbl_8055D180 * self->unk100;
    scale = scale * GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv();
    p = (u8 *)self + 0x2c;
    i = 0;
    while (i < self->unk90) {
        q = (u8 *)self + i * 4;
        a = scale * *(float *)p * self->unk108;
        b = scale * *(float *)p * self->unk104;
        j = 0;
        while (j < self->unk8c) {
            if (*(u32 *)(q + 0xc) != 0)
                fn_802767C4(q + 0xc, a, b);
            q += 0x10;
            j++;
        }
        p += 0x18;
        i++;
    }
}
