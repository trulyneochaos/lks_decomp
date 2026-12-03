// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned char unk0;
    int unk4;
    int unk8;
    int unkC;
    unsigned char unk10;
    int unk14;
    int unk18;
    int unk1C;
    int unk20;
} Cmd800C;

typedef struct {
    unsigned char unk0;
    char pad1[0x2e0];
    void *unk2e0;
    unsigned char unk2e4;
    int unk2e8;
    int unk2ec;
    int unk2f0;
    unsigned char unk2f4;
    int unk2f8;
    int unk2fc;
    int unk300;
    int unk304;
} Self800C;

void *fn_8010EB68(void);
int fn_8010EEDC(void *, void *);
void dtor_802CCB00(void *, int);

#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80149EF4(char *self)
{
    Cmd800C cmd;
    int r;

    cmd.unk0 = *(unsigned char *)(self + 0x2e4);
    cmd.unk4 = *(int *)(self + 0x2e8);
    cmd.unk8 = *(int *)(self + 0x2ec);
    cmd.unkC = *(int *)(self + 0x2f0);
    cmd.unk10 = *(unsigned char *)(self + 0x2f4);
    cmd.unk14 = *(int *)(self + 0x2f8);
    cmd.unk18 = *(int *)(self + 0x2fc);
    cmd.unk1C = *(int *)(self + 0x300);
    cmd.unk20 = *(int *)(self + 0x304);
    r = fn_8010EEDC(fn_8010EB68(), &cmd);
    dtor_802CCB00(&cmd, -1);
    if (r == 0) {
        *(int *)(self + 0x360) = 2;
    } else if (r == 3) {
        *(int *)(self + 0x360) = 1;
    } else {
        *(int *)(self + 0x360) = 1;
    }
}
#pragma optimize_for_size reset
#pragma use_lmw_stmw reset
