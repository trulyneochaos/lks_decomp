// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { unsigned char r, g, b, a; } C4;

void fn_803C1008(C4 *c, int v);
void fn_8006F3BC(char *p) {
    C4 c;
    c = *(C4 *)(p + 0xc);
    fn_803C1008(&c, *(int *)(p + 0x10));
}
typedef struct { unsigned char r, g, b, a; } Col4;
