// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned int u32;
typedef unsigned char u8;

typedef struct Sound3DParam {
    float unk0;
    float unk4;
    float unk8;
    float unkC;
    float unk10;
    float unk14;
    u32 unk18;
    float unk1C;
    unsigned short unk1E_pad;
} Sound3DParam;

typedef struct StartArg {
    int data[5];
} StartArg;

typedef struct Unk {
    u8 pad0[0x54];
    int unk54;
    char *unk58;
    u32 unk5C;
    u32 id;
    u32 unk60;
    float f64;
    float f68;
    float f6c;
    float f70;
    float f74;
    float f78;
    u8 unk7C;
} Unk;

extern char *lbl_8047C8A8[5];

extern void __ct__Q34nw4r3snd12Sound3DParamFv(void *p);
extern void *fn_8028DF90(char **p);
extern int fn_80289F4C(void *self, void *a, void *b);
extern int fn_80289F0C(void *self);
extern void *fn_80289CC0(void *self, void *a, void *b, void *c, void *d, StartArg *e);
extern void SetPanMode__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd7PanMode(void *p, int mode);
void *fn_80287D7C(Unk *self, void *a, void *b, void *c, StartArg *d)
{
    Sound3DParam param;
    Sound3DParam info;
    StartArg arg;

    __ct__Q34nw4r3snd12Sound3DParamFv(&param);
    param.unk0 = self->f64;
    param.unk4 = self->f68;
    param.unk8 = self->f6c;
    param.unkC = self->f70;
    param.unk10 = self->f74;
    param.unk14 = self->f78;
    param.unk18 = self->unk60;

    {
        void *hdl = fn_8028DF90(&self->unk58);

        if (fn_80289F4C(hdl, a, &info) != 0) {
            param.unk18 = info.unk0;
            param.unk1C = info.unk4;
            param.unk1E_pad = info.unk8;
        }
        arg.data[0] = fn_80289F0C(hdl);
        arg.data[1] = (int)lbl_8047C8A8;
        arg.data[2] = self->id;
        arg.data[3] = (int)(self + 1);
        arg.data[4] = (int)&param;
        if (*(u32 *)b != 0) {
            SetPanMode__Q44nw4r3snd6detail10BasicSoundFQ34nw4r3snd7PanMode(*(void **)b, 3);
        }
    }
    return 0;
}
