// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049BDB0[];
extern char lbl_8049BD90[];
extern char lbl_80555744;
extern char lbl_80556D68;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
int fn_8033A734(int **self, int *data, unsigned short *w, unsigned short *h,
                int *wrapS, float *wrapT, float *mip, unsigned char *unk)
{
    int *tex;

    if (*self == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
    tex = *self;
    if ((tex[6] & 1) == 0)
        return 0;
    if (data != 0) {
        if (tex == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
        if ((*self)[4] == 0)
            *data = 0;
        else
            *data = (int)((char *)*self + (*self)[4]);
    }
    if (w != 0) {
        if (*self == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
        *w = *(unsigned short *)((char *)*self + 0x1c);
    }
    if (h != 0) {
        if (*self == 0)
            Panic__Q24nw4r2dbFPCciPCce(lbl_8049BDB0, 0x26, lbl_8049BD90, &lbl_80555744, &lbl_80556D68);
        *h = *(unsigned short *)((char *)*self + 0x1e);
    }
    if (wrapS != 0)
        *wrapS = tex[8];
    if (wrapT != 0)
        *wrapT = *(float *)((char *)tex + 0x28);
    if (mip != 0)
        *mip = *(float *)((char *)tex + 0x2c);
    if (unk != 0)
        *unk = *(int *)((char *)tex + 0x24) != 1;
    return 1;
}
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
struct TexInfo {
    unsigned int unk0;
    unsigned int unk4[3];
    unsigned int data;
    unsigned int unk14;
    unsigned int flags;
    unsigned short width;
    unsigned short height;
    unsigned int wrapS;
    unsigned int unk24;
    float wrapT;
    float mip;
    unsigned int unk30;
    unsigned int unk34;
    unsigned int unk38;
    unsigned int unk3c;
};
