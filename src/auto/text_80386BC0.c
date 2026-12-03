// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned int a : 4;
    unsigned int b : 4;
    unsigned int c : 4;
    unsigned int pad0 : 2;
    unsigned int d : 3;
    unsigned int e : 1;
    unsigned int pad1 : 5;
    unsigned int f : 1;
    unsigned int g : 1;
    unsigned int h : 1;
    unsigned int i : 1;
    unsigned int j : 1;
    unsigned int pad2 : 5;
} Flags80386C74;

int fn_80386BC0(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

int fn_80386BC8(void* arg0) {
    return *(int*)((char*)arg0 + 0x40);
}

int fn_80386BD0(void* arg0) {
    return *(int*)((char*)arg0 + 0x40) + (*(unsigned int*)((char*)arg0 + 0x38) >> 28) * 0x1c;
}

int fn_80386BE8(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return ((w >> 24) & 0xF) * 0x14 + *(int*)((char*)arg0 + 0x40) + (w >> 28) * 0x1c;
}

int fn_80386C0C(void* arg0) {
    unsigned int w = *(unsigned int*)((char*)arg0 + 0x38);
    return (((w >> 24) & 0xF) * 0x14 + (w >> 28) * 0x1c)
         + (*(int*)((char*)arg0 + 0x40) + (((w >> 6) & 4) + ((w >> 18) & 0x3C)));
}

#pragma opt_propagation off
#pragma scheduling off
int fn_80386C74(void* arg0)
{
    unsigned int flags = *(unsigned int*)((char*)arg0 + 0x38);
    unsigned int base = *(unsigned int*)((char*)arg0 + 0x40);
    unsigned int count14 = (flags >> 24) & 15;
    unsigned int count1c = flags >> 28;
    unsigned int size14 = count14 * 0x14;
    unsigned int bit7 = (flags >> 5) & 4;
    unsigned int bit8 = (flags >> 6) & 4;
    unsigned int bit6 = (flags >> 4) & 4;
    unsigned int size1c = count1c * 0x1c;
    unsigned int bits78 = bit7 + bit8;
    unsigned int bit14 = (flags >> 12) & 4;
    unsigned int count20 = (flags >> 18) & 0x3c;
    unsigned int count15 = (flags >> 13) & 0x1c;
    unsigned int bit5 = (flags >> 3) & 4;
    unsigned int tailBits = count15 + bit5;
    unsigned int bitsHigh = bit14 + count20;
    unsigned int bitsLow = bit6 + bits78;
    unsigned int sizes = size14 + size1c;
    unsigned int bits = bitsHigh + bitsLow;
    unsigned int tail = base + tailBits;

    return (bits + sizes) + tail;
}
#pragma scheduling reset
#pragma opt_propagation reset
