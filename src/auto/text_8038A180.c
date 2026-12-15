// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma global_optimizer off
typedef struct {
    unsigned int image;
    unsigned short width;
    unsigned short height;
    float minLOD;
    float maxLOD;
    unsigned short lodBias;
    unsigned int pad16;
    unsigned int flags;
} TexObj2;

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
#pragma optimize_for_size off
void fn_8038A180(TexObj2 *self, void *tex)
{
    void *image;
    unsigned short width, height;
    int fmt, wrap_s, wrap_t;
    unsigned char mipmap;
    int min_filt, mag_filt;
    float min_lod, max_lod, lod_bias;
    unsigned char bias_clamp, do_edge_lod;
    int aniso;
    unsigned int f;

    GXGetTexObjAll(tex, &image, &width, &height, &fmt, &wrap_s, &wrap_t, &mipmap);
    self->image = (unsigned int)image;
    self->width = width;
    self->height = height;
    if (fmt > 0xf)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1B04, 0x77, lbl_804B1AE0);
    f = (self->flags & 0x0fffffffu) | (fmt << 28);
    if (wrap_s >= 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1844, 0x82, lbl_804B1810);
    if (wrap_t >= 3)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B1804, 0x83, lbl_804B17D0);
    f = (f & 0x99ffffffu) | (wrap_s << 25) | (wrap_t << 23);
    f = (f & 0xfffffeffu) | (((-mipmap) | mipmap) << 28);
    self->flags = f;
    GXGetTexObjLODAll(tex, &min_filt, &mag_filt, &min_lod, &max_lod, &lod_bias, &bias_clamp, &do_edge_lod, &aniso);
    if (min_filt > 5)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B18B8, 0x8b, lbl_804B1888);
    if (mag_filt > 1)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804B187C, 0x8c, lbl_804B1850);
    f = (f & 0xffe7ffffu) | (min_filt << 20) | (mag_filt << 19);
    self->flags = f;
    self->minLOD = min_lod;
    self->maxLOD = max_lod;
    self->lodBias = (int)(lod_bias * lbl_8055EDC8);
    f = (f & 0xffffbfffu) | (((-bias_clamp) | bias_clamp) << 14);
    self->flags = f;
    f = (f & 0xffffdfffu) | (((-do_edge_lod) | do_edge_lod) << 13);
    self->flags = f;
    f = (f & 0xfffe7fffu) | ((aniso & 3) << 15);
    self->flags = f;
}
