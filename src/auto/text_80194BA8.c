// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Vec3f { float x, y, z; } Vec3f;

extern char lbl_804D846C[];
extern char lbl_80555D0C[];
extern const float lbl_8055B34C;
extern const float lbl_8055B378;
extern const float lbl_8055B33C;
extern const float lbl_8055B37C;
extern const float lbl_8055B380;
extern int fn_80166CB8(void *, int);
extern Vec3f *fn_80165BB0(void *);
extern int fn_80164F58(char *, void *, const char *);

static inline float clamp_(float *p, float lo)
{
    if (*p > lo)
        *p = lo;
    else if (*p < -lo)
        *p = -lo;
    return *p;
}
