// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055ECC0;
extern const float lbl_8055ECC4;
float fn_80378CD8(void *mtx, char *obj, float *a, float *b, float *c, float *d, float *e, float *out, void *tmp)
{
    if (lbl_8055ECC4 < lbl_8055ECC0) {
        return lbl_8055ECC0;
    }
    return lbl_8055ECC4;
}
typedef struct Vec { float x, y, z; } Vec;
typedef float Mtx[3][4];
typedef struct Cfg { char pad[0x2a]; unsigned char kind; char pad2; unsigned short flags; } Cfg;
