// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } C4;

void GXSetCopyClear(C4 *c, int v);
void fn_8006F3BC(char *p) {
    C4 c;
    c.r = *(unsigned char *)(p + 0xc);
    c.g = *(unsigned char *)(p + 0xd);
    c.b = *(unsigned char *)(p + 0xe);
    c.a = *(unsigned char *)(p + 0xf);
    GXSetCopyClear(&c, *(int *)(p + 0x10));
}
