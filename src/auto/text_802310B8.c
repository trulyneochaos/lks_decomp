// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* lbl_80557A30;
int fn_802310B8(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);
    int result = -1;
    unsigned short index = *(unsigned short*)(entry + 0xa);

    if (index != 0xffff) {
        result = index;
    }
    return result;
}

float fn_802310D4(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);
    unsigned short index = entry[0x28];

    if (index >= 6) {
        return 0.0f;
    }
    return ((float*)(lbl_80557A30 + 0x28))[index];
}

float fn_80231100(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);
    unsigned short index = entry[0x29];

    if (index >= 6) {
        return 0.0f;
    }
    return ((float*)(lbl_80557A30 + 0x40))[index];
}

float fn_8023112C(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);
    unsigned short index = entry[0x2a];

    if (index >= 6) {
        return 0.0f;
    }
    return ((float*)(lbl_80557A30 + 0x58))[index];
}

float fn_80231158(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);
    unsigned short index = entry[0x2b];

    if (index >= 6) {
        return 0.0f;
    }
    return ((float*)(lbl_80557A30 + 0x70))[index];
}

float fn_80231184(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);

    return *(float*)(entry + 0x34);
}

unsigned char fn_80231190(char *p)
{
    return *(unsigned char *)(*(char **)(p + 4) + 0x27);
}

unsigned char fn_8023119C(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);

    return entry[0x21] & 1;
}

unsigned char fn_802311AC(char *p)
{
    return *(unsigned char *)(*(char **)(p + 4) + 0x21) >> 1 & 1;
}

unsigned char fn_802311BC(char *p)
{
    return *(unsigned char *)(*(char **)(p + 4) + 0x21) >> 2 & 1;
}

unsigned char fn_802311CC(char *p)
{
    return *(unsigned char *)(*(char **)(p + 4) + 0x21) >> 3 & 1;
}

unsigned char fn_802311DC(char *a)
{
    return *(unsigned char *)(*(char **)(a + 4) + 0x21) >> 4 & 1;
}

unsigned char fn_802311EC(char *a)
{
    return *(unsigned char *)(*(char **)(a + 4) + 0x21) >> 5 & 1;
}

unsigned char fn_802311FC(char *a)
{
    return *(unsigned char *)(*(char **)(a + 4) + 0x22) & 1;
}

unsigned char fn_8023120C(char *p)
{
    return (*(unsigned char *)(*(char **)(p + 4) + 0x22) >> 1) & 1;
}

unsigned char fn_8023121C(char *p)
{
    return (*(unsigned char *)(*(char **)(p + 4) + 0x22) >> 2) & 1;
}

unsigned char fn_8023122C(char *p)
{
    return (*(unsigned char *)(*(char **)(p + 4) + 0x22) >> 3) & 1;
}

unsigned char fn_8023123C(char **p)
{
    return (*(unsigned char *)(p[1] + 0x22) >> 4) & 1;
}

unsigned char fn_8023124C(char **p)
{
    return (*(unsigned char *)(p[1] + 0x22) >> 6) & 1;
}

unsigned char fn_8023125C(char **p)
{
    return (*(unsigned char *)(p[1] + 0x22) >> 7) & 1;
}

unsigned char fn_8023126C(char *a)
{
    return *(unsigned char *)(*(char **)(a + 4) + 0x23);
}

unsigned char fn_80231278(char *p)
{
    return *(unsigned char *)(*(char **)(p + 4) + 0x24);
}

unsigned char fn_80231284(char *self)
{
    return *(unsigned char *)(*(char **)(self + 4) + 0x2e);
}

unsigned char fn_80231290(char **p)
{
    return *(unsigned char *)(p[1] + 0x26);
}

unsigned char fn_8023129C(char *self)
{
    return *(unsigned char *)(*(char **)(self + 4) + 0x2d);
}

unsigned char fn_802312A8(char *self)
{
    return *(unsigned char *)(*(char **)(self + 4) + 0x2f);
}

unsigned short fn_802312B4(char *self)
{
    return *(unsigned short *)(*(char **)(self + 4) + 0x1e) >> 1 & 1;
}

unsigned short fn_802312C4(char *p)
{
    return (*(unsigned short *)(*(char **)(p + 4) + 0x1e) >> 2) & 1;
}

unsigned short fn_802312D4(char *a)
{
    return *(unsigned short *)(*(char **)(a + 4) + 0x1e) >> 3 & 1;
}

unsigned short fn_802312E4(char *a)
{
    return *(unsigned short *)(*(char **)(a + 4) + 0x1e) >> 4 & 1;
}

unsigned short fn_802312F4(char *a)
{
    return *(unsigned short *)(*(char **)(a + 4) + 0x1e) >> 5 & 1;
}

unsigned short fn_80231304(char *p)
{
    return (*(unsigned short *)(*(char **)(p + 4) + 0x1e) >> 6) & 1;
}

unsigned short fn_80231314(char *p)
{
    return (*(unsigned short *)(*(char **)(p + 4) + 0x1e) >> 7) & 1;
}

unsigned short fn_80231324(char *p)
{
    return (*(unsigned short *)(*(char **)(p + 4) + 0x1e) >> 8) & 1;
}

unsigned short fn_80231334(char *self)
{
    return *(unsigned short *)(*(char **)(self + 4) + 0x1e) >> 9 & 1;
}

unsigned short fn_80231344(char *a)
{
    return *(unsigned short *)(*(char **)(a + 4) + 0xc);
}

unsigned short fn_80231350(char* p) {
    return *(unsigned short*)(*(char**)(p + 4) + 0xe);
}

unsigned short fn_8023135C(void* self)
{
    unsigned char* entry = *(unsigned char**)((unsigned char*)self + 4);

    return *(unsigned short*)(entry + 0x16);
}

void fn_80231368(int *p)
{
  *p = 0;
}

