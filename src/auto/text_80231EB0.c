typedef struct {
    unsigned char unk_0x0[8];
    unsigned short unk_0x8;
    unsigned short unk_0xa;
} Unk8021A94C;

extern char *lbl_80557A30;

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

unsigned short fn_80231EB0(void* p) { return (*(unsigned short**)((char*)p + 8))[1]; }

unsigned short fn_80231EBC(int p, unsigned short i) { return *(unsigned short *)(*(char **)(p + 8) + i * 2 + 4); }

void fn_80231ED0(char *p, unsigned short i) {
    int v = *(int *)(lbl_80557A30 + 0x108) + i * 0x14;
    *(unsigned short *)(p + 8) = i;
    *(int *)(p + 4) = v;
}

unsigned short fn_80231EEC(Unk8021A94C *self)
{
    return self->unk_0x8;
}

int fn_80231EF4(int* p) {
    return p[1];
}

float fn_80231EFC(int* p) {
    float a = 0.01745329252f;
    float b = *(float*)((char*)p[1] + 0xc);
    return a * b;
}

unsigned short fn_80231F10(int *p) { return *(unsigned short *)((char *)p[1] + 0x10); }

unsigned short fn_80231F1C(int *p) { return *(unsigned short *)((char *)p[1] + 0x12); }

