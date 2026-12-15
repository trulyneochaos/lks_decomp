// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma global_optimizer off

extern char lbl_804B1AE0[];
extern char lbl_804B1B04[];
extern char lbl_804B1810[];
extern char lbl_804B1844[];
extern char lbl_804B17D0[];
extern char lbl_804B1804[];
extern char lbl_804B1888[];
extern char lbl_804B18B8[];
extern char lbl_804B1850[];
extern char lbl_804B187C[];
extern float lbl_8055EDC8;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
void GXGetTexObjAll(void *obj, void **image, unsigned short *width, unsigned short *height, int *fmt, int *wrap_s, int *wrap_t, unsigned char *mipmap);
void GXGetTexObjLODAll(void *obj, int *min_filt, int *mag_filt, float *min_lod, float *max_lod, float *lod_bias, unsigned char *bias_clamp, unsigned char *do_edge_lod, int *aniso);
void fn_8038A180(unsigned char *self, void *tex)
{
    void *image;
    unsigned short width, height;
    int fmt, wrap_s, wrap_t;
    unsigned char mipmap;
    int min_filt, mag_filt;
    float min_lod, max_lod, lod_bias;
    unsigned char bias_clamp, do_edge_lod;
    int aniso;
    unsigned int v;

    GXGetTexObjAll(tex, &image, &width, &height, &fmt, &wrap_s, &wrap_t, &mipmap);
    *(void **)self = image;
    *(unsigned short *)(self + 8) = width;
    *(unsigned short *)(self + 0xa) = height;
    if (fmt > 0xf)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1B04, 0x77, lbl_804B1AE0);
    *(unsigned int *)(self + 0x18) = (*(unsigned int *)(self + 0x18) & ~0xf0000000u) | (fmt << 28);
    if (wrap_s >= 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1844, 0x82, lbl_804B1810);
    if (wrap_t >= 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1804, 0x83, lbl_804B17D0);
    *(unsigned int *)(self + 0x18) = (*(unsigned int *)(self + 0x18) & ~0x66000000u) | (wrap_s << 25) | (wrap_t << 23);
    GXGetTexObjLODAll(tex, &min_filt, &mag_filt, &min_lod, &max_lod, &lod_bias, &bias_clamp, &do_edge_lod, &aniso);
    *(unsigned int *)(self + 0x18) = (*(unsigned int *)(self + 0x18) & ~0x00000100u) | (((-mipmap) | mipmap) << 28);
    if (min_filt > 5)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B18B8, 0x8b, lbl_804B1888);
    if (mag_filt > 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B187C, 0x8c, lbl_804B1850);
    *(unsigned int *)(self + 0x18) = (*(unsigned int *)(self + 0x18) & ~0x00180000u) | (min_filt << 20) | (mag_filt << 19);
    *(float *)(self + 0xc) = min_lod;
    *(float *)(self + 0x10) = max_lod;
    *(unsigned short *)(self + 0x14) = (int)(lod_bias * lbl_8055EDC8);
    *(unsigned int *)(self + 0x18) = (*(unsigned int *)(self + 0x18) & ~0x00004000u) | ((unsigned int)(((-bias_clamp) | bias_clamp) << 19) & 0x4000);
    *(unsigned int *)(self + 0x18) = (*(unsigned int *)(self + 0x18) & ~0x00002000u) | ((unsigned int)(((-do_edge_lod) | do_edge_lod) << 19) & 0x2000);
    *(unsigned int *)(self + 0x18) = (*(unsigned int *)(self + 0x18) & ~0x00018000u) | ((aniso & 3) << 15);
}
