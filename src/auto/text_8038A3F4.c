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
