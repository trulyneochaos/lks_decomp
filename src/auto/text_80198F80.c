// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short a;
    unsigned short b[12];
} Buf80198F80;

void fn_80198F80(int a, char *obj) {
    struct { unsigned short h0, h1; unsigned short v[12]; } t;
    fn_8005802C(fn_80198F30(a), &t);
    *(unsigned int *)(obj + 0x64) = t.v[0];
    *(unsigned int *)(obj + 0x68) = t.v[1];
    *(unsigned int *)(obj + 0x6c) = t.v[2];
    *(unsigned int *)(obj + 0x70) = t.v[3];
    *(unsigned int *)(obj + 0x74) = t.v[4];
    *(unsigned int *)(obj + 0x78) = t.v[5];
    *(unsigned int *)(obj + 0x7c) = t.v[6];
    *(unsigned int *)(obj + 0x80) = t.v[7];
    *(unsigned int *)(obj + 0x84) = t.v[8];
    *(unsigned int *)(obj + 0x88) = t.v[9];
    *(unsigned int *)(obj + 0x8c) = t.v[10];
    *(unsigned int *)(obj + 0x90) = t.v[11];
}
