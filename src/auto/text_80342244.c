// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma cplusplus on

class C80342244;
struct S80342244 {
    int x;
};
typedef void (C80342244::*Method80342244)(int, int*, char*);
typedef void (C80342244::*MethodV80342244)(int, S80342244, char*);
struct Entry80342244 {
    Method80342244 m;
    int extra;
};

extern "C" void fn_80342244(C80342244* self, int p2, int* p3, char* p4)
{
    unsigned char idx;

    if (*(unsigned int*)((char*)self + 0x50) == *(unsigned short*)(p4 + 6)
        && *(unsigned int*)((char*)self + 0x50) != 0xffffffff
        && *(unsigned char*)((char*)self + 0x2c) != 0
        && *(unsigned char*)((char*)self + 0x54) < 3) {
        int temp = *p3;
        idx = *(unsigned char*)((char*)self + 0x54);
        (self->*(((Entry80342244*)((char*)self + 4))[idx].m))(p2, &temp, p4);
    }
}
