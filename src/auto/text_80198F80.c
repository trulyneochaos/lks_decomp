// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short a;
    unsigned short b[12];
} Buf80198F80;

void fn_80198F80(int a, char *obj) {
    unsigned short buf[13];
    fn_8005802C(fn_80198F30(a), buf);
    *(unsigned int *)(obj + 0x64) = buf[1];
    *(unsigned int *)(obj + 0x68) = buf[2];
    *(unsigned int *)(obj + 0x6c) = buf[3];
    *(unsigned int *)(obj + 0x70) = buf[4];
    *(unsigned int *)(obj + 0x74) = buf[5];
    *(unsigned int *)(obj + 0x78) = buf[6];
    *(unsigned int *)(obj + 0x7c) = buf[7];
    *(unsigned int *)(obj + 0x80) = buf[8];
    *(unsigned int *)(obj + 0x84) = buf[9];
    *(unsigned int *)(obj + 0x88) = buf[10];
    *(unsigned int *)(obj + 0x8c) = buf[11];
    *(unsigned int *)(obj + 0x90) = buf[12];
}
