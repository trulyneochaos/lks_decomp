// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char _pad0[0x4];
    unsigned char r, g, b, a;
} Color16;

void fn_801B7E30(void *src, float *dst);
void fn_801B7E3C(void *self, const unsigned char *src);
void fn_801B7E60(void *dst, unsigned char *p);
