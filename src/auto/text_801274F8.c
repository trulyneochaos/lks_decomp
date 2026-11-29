// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int x; } S;
extern float lbl_8055A5E8;
void fn_8012659C(char *, int, int *);
void fn_800724AC(char *);
void fn_801274F8(char *p, int b, int *c) {
    int v = *c;
    fn_8012659C(p + 0x10, b, &v);
    fn_800724AC(p + 0x78);
    *(float *)(p + 0x84) = lbl_8055A5E8;
}

