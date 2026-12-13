typedef struct { unsigned char r, g, b, a; } C4;
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void GXSetCopyClear(C4 *c, int v);
void fn_8006F2E4(unsigned char *p) {
    if (*p != 0) {
        C4 c;
        c.r = p[0xc];
        c.g = p[0xd];
        c.b = p[0xe];
        c.a = p[0xf];
        GXSetCopyClear(&c, *(int *)(p + 0x10));
        *p = 0;
    }
}
