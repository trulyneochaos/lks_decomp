// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80087A00 {
    float x[4];
    float unk_10;
    unsigned char unk_14;
} Unk80087A00;

typedef struct Unk80087B8C {
    void* unk_0;
    unsigned char unk_4;
    unsigned char unk_5[3];
    int unk_8;
    int unk_c;
    int unk_10;
    int unk_14;
    int unk_18;
    int unk_1c;
} Unk80087B8C;

extern char lbl_80498CD4[];
extern const float lbl_80558B18;
extern const float lbl_80558B20;
void fn_80087A00(void* p, float amount) {
    float delta = *(float*)((char*)p + 0x10) * amount;
    float* q = (float*)p;
    float v;
    int i;

    for (i = 0; i < 4; i++) {
        if (i == *(unsigned char*)((char*)p + 0x14)) {
            q[0] += delta;
        } else {
            q[0] -= delta;
        }
        v = q[0];
        if (v > lbl_80558B20) {
            v = lbl_80558B20;
        } else if (v < lbl_80558B18) {
            v = lbl_80558B18;
        }
        q[0] = v;
        q++;
    }
}

void fn_80087ACC(void* p, unsigned char index, int flag) {
    int idx = index;
    int i;
    *(unsigned char*)((char*)p + 0x14) = index;
    if (flag == 0) {
        return;
    }
    if (idx >= 0 && idx < 4) {
        *(float*)((char*)p + idx*4) = lbl_80558B20;
    }
    for (i = 0; i < 4; i++) {
        if (i != *(unsigned char*)((char*)p + 0x14) && i >= 0 && i < 4) {
            *(float*)((char*)p + i*4) = lbl_80558B18;
        }
    }
}

void fn_80087B8C(char* p) {
    *(unsigned char*)(p + 4) = 0xff;
    *(char**)p = &lbl_80498CD4[0];
    *(int*)(p + 8) = 0;
    *(int*)(p + 0x1c) = 0;
    *(int*)(p + 0xc) = 0;
    *(int*)(p + 0x10) = 0;
    *(int*)(p + 0x14) = 0;
    *(int*)(p + 0x18) = 0;
}
