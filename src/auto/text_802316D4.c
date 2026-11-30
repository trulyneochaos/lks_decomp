// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_80557A30;
void* fn_802316D4(char** p) {
    return *p + 4;
}

float fn_802316E0(float** p) {
    return (*p)[5];
}

float fn_802316EC(float** p) {
    return (*p)[6];
}

float fn_802316F8(float** p) {
    return (*p)[7];
}

float fn_80231704(void* p)
{
    return *(float*)(*(char**)p + 0x20);
}

void fn_80231710(int* p) {
    p[0] = 0;
}

void fn_8023171C(int* p, unsigned int idx) {
    char* m;
    p[0] = 0;
    m = lbl_80557A30;
    if (idx < *(unsigned short*)(m + 0xde)) {
        p[0] = *(int*)(m + 0xc0) + idx * 0x24;
    }
}

unsigned short fn_80231748(unsigned short** p) {
    if (*p != 0) {
        return **p;
    }
    return 0;
}

char* fn_80231764(char** p) {
    return *p + 0xc;
}

unsigned short fn_80231770(char **p) { return *(unsigned short *)(*p + 4); }

unsigned short fn_8023177C(char **p)
{
    return *(unsigned short *)(*p + 8);
}

int fn_80231788(char **p) { return *(short *)(*p + 2); }

unsigned short fn_80231794(char **p) { return *(unsigned short *)(*p + 6); }

unsigned char fn_802317A0(int *p) { return *(unsigned char *)(*p + 0x22); }

unsigned char fn_802317AC(char **p) { return *(unsigned char *)(*p + 0x20); }

float fn_802317B8(float** p) {
    return (*p)[7];
}

void fn_802317C4(int* p) {
    p[1] = 0;
}
