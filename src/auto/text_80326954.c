// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { unsigned int x; } Mtx;      // 4 bytes
typedef struct { Mtx m[3][4]; } MTX34;       // 48 bytes


void __cl__Q44nw4r3g3d8G3DState11IndMtxOpStdFPQ44nw4r3g3d8G3DState13IndTexMtxInfo(char *self, unsigned char *pInfo)
{
    if (self[4] != 0) {
        unsigned int flag = *(unsigned int *)pInfo;
        *(unsigned int *)(pInfo + 4) = *(unsigned int *)(self + 8);
        *(unsigned int *)(pInfo + 8) = *(unsigned int *)(self + 0xc);
        *(unsigned int *)(pInfo + 0xc) = *(unsigned int *)(self + 0x10);
        *(unsigned int *)(pInfo + 0x10) = *(unsigned int *)(self + 0x14);
        *(unsigned int *)(pInfo + 0x14) = *(unsigned int *)(self + 0x18);
        *(unsigned int *)(pInfo + 0x18) = *(unsigned int *)(self + 0x1c);
        *(unsigned int *)(pInfo + 0x1c) = *(unsigned int *)(self + 0x20);
        *(unsigned int *)(pInfo + 0x20) = *(unsigned int *)(self + 0x24);
        *(unsigned int *)(pInfo + 0x24) = *(unsigned int *)(self + 0x28);
        *(unsigned int *)(pInfo + 0x28) = *(unsigned int *)(self + 0x2c);
        *(unsigned int *)(pInfo + 0x2c) = *(unsigned int *)(self + 0x30);
        *(unsigned int *)(pInfo + 0x30) = *(unsigned int *)(self + 0x34);
        *(unsigned int *)pInfo = flag | 1;
    }
    if (self[5] != 0) {
        unsigned int flag = *(unsigned int *)pInfo;
        *(unsigned int *)(pInfo + 0x34) = *(unsigned int *)(self + 0x38);
        *(unsigned int *)(pInfo + 0x38) = *(unsigned int *)(self + 0x3c);
        *(unsigned int *)(pInfo + 0x3c) = *(unsigned int *)(self + 0x40);
        *(unsigned int *)(pInfo + 0x40) = *(unsigned int *)(self + 0x44);
        *(unsigned int *)(pInfo + 0x44) = *(unsigned int *)(self + 0x48);
        *(unsigned int *)(pInfo + 0x48) = *(unsigned int *)(self + 0x4c);
        *(unsigned int *)(pInfo + 0x4c) = *(unsigned int *)(self + 0x50);
        *(unsigned int *)(pInfo + 0x50) = *(unsigned int *)(self + 0x54);
        *(unsigned int *)(pInfo + 0x54) = *(unsigned int *)(self + 0x58);
        *(unsigned int *)(pInfo + 0x58) = *(unsigned int *)(self + 0x5c);
        *(unsigned int *)(pInfo + 0x5c) = *(unsigned int *)(self + 0x60);
        *(unsigned int *)(pInfo + 0x60) = *(unsigned int *)(self + 0x64);
        *(unsigned int *)pInfo = flag | 2;
    }
    if (self[6] != 0) {
        unsigned int flag = *(unsigned int *)pInfo;
        *(unsigned int *)(pInfo + 0x64) = *(unsigned int *)(self + 0x68);
        *(unsigned int *)(pInfo + 0x68) = *(unsigned int *)(self + 0x6c);
        *(unsigned int *)(pInfo + 0x6c) = *(unsigned int *)(self + 0x70);
        *(unsigned int *)(pInfo + 0x70) = *(unsigned int *)(self + 0x74);
        *(unsigned int *)(pInfo + 0x74) = *(unsigned int *)(self + 0x78);
        *(unsigned int *)(pInfo + 0x78) = *(unsigned int *)(self + 0x7c);
        *(unsigned int *)(pInfo + 0x7c) = *(unsigned int *)(self + 0x80);
        *(unsigned int *)(pInfo + 0x80) = *(unsigned int *)(self + 0x84);
        *(unsigned int *)(pInfo + 0x84) = *(unsigned int *)(self + 0x88);
        *(unsigned int *)(pInfo + 0x88) = *(unsigned int *)(self + 0x8c);
        *(unsigned int *)(pInfo + 0x8c) = *(unsigned int *)(self + 0x90);
        *(unsigned int *)(pInfo + 0x90) = *(unsigned int *)(self + 0x94);
        *(unsigned int *)pInfo = flag | 4;
    }
}
