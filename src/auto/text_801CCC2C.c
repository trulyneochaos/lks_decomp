// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } V4A_801CCC2C;
typedef struct { float x, y, z, w; } V4B_801CCC2C;

extern void fn_801813B0(void *, void *);
extern void fn_80181410(void *, void *);
extern void fn_80072780(void *, void *);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);

extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern const char *const lbl_80555040;
extern const float lbl_8055BD10;
extern char *lbl_80472DE8[4];

#pragma cplusplus on
#pragma optimize_for_size on

typedef struct { float x, y, z; } V3C_801CCC2C;

int fn_801CCC2C(char *self, int type)
{
    V4A_801CCC2C v;
    char *src;
    char buf[0x18];

    fn_801813B0(self + 0x18, &v);
    fn_80072780(&v, &v);
    if (type > 6) {
        if (*(int *)(self + 0x30) == 1) {
            v.x = *(float *)(self + 0x34);
        } else {
            src = lbl_80472DE8[*(int *)(self + 0x30)];
            sprintf(buf, "Illegal substitution from '%s' to '%s'", src);
            if (lbl_805575D8 != 0) {
                ((void (*)(void *, void *))lbl_805575D8)(lbl_805575DC, buf);
            }
            OSReport("Illegal substitution from '%s' to '%s'", src);
            OSReport(lbl_80555040);
        }
        v.x = v.x * lbl_8055BD10;
        v.y = v.y * lbl_8055BD10;
        v.z = v.z * lbl_8055BD10;
    }
    fn_80181410(self, &v);
    return 1;
}
