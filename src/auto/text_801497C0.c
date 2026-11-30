// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Payload801497C0 {
    int f0;
    short f4;
} Payload801497C0;

typedef struct Event801497C0 {
    int type;
    char pad_4[8];
    Payload801497C0* data;
} Event801497C0;

typedef struct Self801497C0 {
    char pad_0[0x4c];
    int f4c;
    short f50;
    char pad_52[2];
    int f54;
    int f58;
} Self801497C0;

extern const short lbl_8055AA38;
extern void fn_801493D4(void*, int);
#pragma global_optimizer off
void fn_801497C0(void* self, void* ev)
{
    short s;
    int v;
    void* p;
    int z;

    switch (*(int*)((char*)ev + 0x0)) {
    case 0x11:
        p = *(void**)((char*)ev + 0xc);
        v = *(int*)((char*)p + 0x0);
        *(int*)((char*)self + 0x4c) = v;
        s = *(short*)((char*)p + 0x4);
        *(short*)((char*)self + 0x50) = s;
        *(int*)((char*)self + 0x54) = v;
        *(int*)((char*)self + 0x58) = s;
        fn_801493D4(self, 2);
        z = lbl_8055AA38;
        *(int*)((char*)self + 0x4c) = -1;
        *(short*)((char*)self + 0x50) = z;
        break;
    }
}
