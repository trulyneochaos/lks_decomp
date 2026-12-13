// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern char lbl_8048DE18[];
extern char lbl_804AF935[];
extern char lbl_804AF944[];
extern char lbl_804AF95E[];
extern const int lbl_80556D10;

void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(void *, unsigned int);

typedef struct {
    unsigned int unk0;
    unsigned char *unk4;
} T;

void fn_80334F98(T *p, int idx, unsigned char *data)
{
    int ok = 0;
    if (idx >= 0 && idx <= 3) {
        ok = 1;
    }
    if (ok == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8048DE18, 0x694, lbl_8048DE18 + 0x1b6, idx, 0, 3);
    }
    if (p->unk0 == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804AF95E, 0x17a, lbl_804AF944, lbl_804AF935, 0);
    }
    {
        unsigned char *base = (unsigned char *)(p->unk0 + idx * 10);
        unsigned char b0 = data[0];
        unsigned char b1 = data[1];
        unsigned char b2 = data[2];
        unsigned char b3 = data[3];
        int t = idx * 2;
        ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(base + 0x40, (b0 | (b3 << 12) | ((t + 0xe0) << 24)) | 0x800000);
        ResWriteBPCmd__Q34nw4r3g3d6detailFPUcUl(base + 0x45, (b2 | (b1 << 12) | ((t + 0xe1) << 24)) | 0x800000);
    }
}
