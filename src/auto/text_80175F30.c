// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { float x, y, z; } V3_80175F30;
typedef struct { float x, y; } P2_80175F30;
typedef struct { float z; } P1_80175F30;
extern void fn_801813B0(void *, void *);
extern void fn_80181410(void *, void *);

extern void psV3Sub(V3_80175F30 *d, const V3_80175F30 *a, const V3_80175F30 *b);
int fn_80175F30(void *self, int id)
{
    V3_80175F30 a;
    V3_80175F30 b;
    V3_80175F30 d;

    if (id != 9)
        return 0;
    fn_801813B0((char *)self + 0x18, &a);
    fn_801813B0((char *)self + 0x30, &b);
    psV3Sub(&d, &a, &b);
    fn_80181410(self, &d);
    return 1;
}
