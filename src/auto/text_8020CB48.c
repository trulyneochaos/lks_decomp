// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_80474620[];
int fn_8020CB48(char *p) { return *(short *)(p + 0x1e); }

void fn_8020CB50(char *p, float *o) { o[0] = *(float *)(p + 0xc); o[1] = *(float *)(p + 0x10); o[2] = *(float *)(p + 0x14); }

void fn_8020CB6C(unsigned char *p, float *o) { o[1] = lbl_80474620[p[0x18]]; }

int fn_8020CB88(char *a) {
    short *p = *(short **)(a + 0x28);
    if (p != 0) {
        return *p;
    }
    return -1;
}

int fn_8020CBA4(char* self, unsigned int idx)
{
    char* p = *(char**)(self + 0x28);
    if (p != 0 && idx < 2) {
        return *(short*)(p + idx * 2 + 2);
    }
    return 0;
}

float fn_8020CBD0(unsigned char idx)
{
    return lbl_80474620[idx];
}

extern float lbl_80474620[];
