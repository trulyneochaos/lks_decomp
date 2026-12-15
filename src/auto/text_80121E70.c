// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z, w; } Vec4;
typedef struct { float w; int id; } Entry;
typedef struct { unsigned short count; unsigned char pad[2]; Entry e[1]; } Holder;

void fn_8009FE58(void);
void dtor_800566D4(void);
void __construct_array(void *, void *, void *, int, int);
void __destroy_arr(void *, void *, int, int);
void fn_800A04B0(Holder *, Vec4 *, Vec4 *, float);
void fn_800A0060(void *out, void *h);
float fn_8008D2C0(Vec4 *a, Vec4 *b, Vec4 *pos);
void *fn_8009FEA4(char *h);
int fn_80056CB4(void *a, void *b);
float PSVECSquareDistance(const void *a, const void *b);
extern void *lbl_80557568;
