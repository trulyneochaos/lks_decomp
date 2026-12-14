// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char unk_00[0x04];
    void *unk_04;
    int unk_08;
    float unk_0C;
    float unk_10;
    float unk_14;
    float unk_18;
    float unk_1C;
    float unk_20;
    float unk_24;
    float unk_28;
    float unk_2C;
    float unk_30;
    float unk_34;
    float unk_38;
    float unk_3C;
    unsigned int unk_40;
    char unk_44[0x04];
    char unk_48[0x20];
    float unk_68;
    char unk_6C[0x04];
    float unk_70;
    float unk_74;
    float unk_78;
    unsigned char unk_7C;
    unsigned char unk_7D;
    unsigned char unk_7E;
    char unk_7F[0x09];
    int unk_88;
} Obj_803427F4;
void *memset(void *, int, unsigned int);
typedef struct { char pad[0xC4]; void **vt; } Q_803427F4;

extern void *fn_800651A8(void);
extern void fn_80342980(void *, void *);
extern void fn_8004BFD8(float *, float *, float);
extern void GXInitTexObj(void *, void *, unsigned short, unsigned short, int, int, int, int);
extern float lbl_8055E7AC;
extern float lbl_8055E7B0;
extern float lbl_8055E7B4;
extern float lbl_8055E7B8;
extern int lbl_804B0060;
void fn_803427F4(Obj_803427F4 *self, int arg) {
    char *q;
    char *entry;
    unsigned int i;

    self->unk_08 = arg;
    q = fn_800651A8();
    (*(void (**)(void *, int))(q + 0xC4))(q + 0xA4, self->unk_08 * 0x50);
    *(void **)&self->unk_04 = 0;
    *(void **)&self->unk_04 = (void *)(*(unsigned int *)&self->unk_04 | 0);
    memset(0, 0, self->unk_08 * 0x50);
    entry = self->unk_04;
    i = 0;
    while (i < (unsigned int)self->unk_08) {
        fn_80342980(self, entry);
        i++;
        entry += 0x50;
    }
    self->unk_18 = lbl_8055E7AC;
    self->unk_1C = lbl_8055E7AC;
    self->unk_20 = lbl_8055E7AC;
    fn_8004BFD8(&self->unk_0C, &self->unk_18, lbl_8055E7AC);
    self->unk_24 = lbl_8055E7AC;
    self->unk_28 = lbl_8055E7B0;
    self->unk_2C = lbl_8055E7B0;
    self->unk_30 = lbl_8055E7B0;
    self->unk_34 = lbl_8055E7AC;
    self->unk_38 = lbl_8055E7AC;
    self->unk_3C = lbl_8055E7AC;
    self->unk_40 = 0x40;
    GXInitTexObj(self->unk_48, &lbl_804B0060, 4, 4, 4, 0, 0, 0);
    self->unk_68 = lbl_8055E7B4;
    self->unk_70 = lbl_8055E7B8;
    self->unk_74 = lbl_8055E7B8;
    self->unk_78 = lbl_8055E7B8;
    self->unk_7C = 0xFF;
    self->unk_7D = 0xFF;
    self->unk_7E = 0xFF;
    self->unk_88 = 0;
}
