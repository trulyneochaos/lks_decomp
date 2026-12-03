// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int x;
    int y;
    unsigned char z;
    unsigned char w;
    unsigned char u;
    unsigned char v;
} S80181FDC;

void *memset(void *, int, unsigned long);

void fn_80181FDC(S80181FDC *out, unsigned char *base, unsigned idx)
{
    S80181FDC tmp;
    if ((int)idx < 0 || (int)idx >= 0x20) {
        memset(&tmp, 0, sizeof(S80181FDC));
        out->x = tmp.x;
        out->y = tmp.y;
        out->z = tmp.z;
        out->w = tmp.w;
        out->u = tmp.u;
        out->v = tmp.v;
    } else {
        S80181FDC *src = (S80181FDC *)(base + idx * 0xc + 0x89c);
        out->x = src->x;
        out->y = src->y;
        out->z = src->z;
        out->w = src->w;
        out->u = src->u;
        out->v = src->v;
    }
}
