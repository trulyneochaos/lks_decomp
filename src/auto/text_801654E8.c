// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x18];
    unsigned int lo : 13;
    unsigned int f : 2;
    unsigned int hi : 17;
} S_801654F0;

void fn_801654E8(int* p, int v) {
    p[1] = v;
}

void fn_801654F0(char *p, unsigned int v) {
    *(unsigned int *)(p + 0x18) = (*(unsigned int *)(p + 0x18) & 0xffff9fff) | ((v & 3) << 13);
}

void fn_80165500(char *p, unsigned short v) {
    *(unsigned short *)(p + 0x16) = v;
}

