// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;

unsigned short fn_802314D4(void* p)
{
    char* object = *(char**)p;
    if (object != 0) {
        return *(unsigned short*)(object + 0x50);
    }
    return 0;
}

void* fn_802314F0(void* p)
{
    return *(void**)((char*)p + 0x0);
}

unsigned short fn_802314F8(void* p)
{
    return *(unsigned short*)(*(char**)p + 0x56);
}

float fn_80231504(void* p)
{
    return *(float*)(*(char**)p + 0x20);
}

float fn_80231510(void* p)
{
    return *(float*)(*(char**)p + 0x24);
}

float fn_8023151C(char **p)
{
    return *(float *)(*p + 0x28);
}

float fn_80231528(void* p)
{
    return *(float*)(*(char**)p + 0x2c);
}

unsigned short fn_80231534(char **p)
{
    return *(unsigned short *)(*p + 0x54);
}

void fn_80231540(char **out, char **src, int n)
{
    char *m;
    unsigned int idx;
    *out = 0;
    idx = (unsigned short)(*(unsigned short *)(*src + 0x52) + n);
    *out = 0;
    m = lbl_80557A30;
    if (idx < *(unsigned short *)(m + 0xe2)) {
        *out = *(char **)(m + 0xc4) + idx * 0x24;
    }
}

void fn_80231580(int *out, unsigned int idx)
{
    char *m;
    *out = 0;
    m = lbl_80557A30;
    if (idx < *(unsigned short *)(m + 0xda)) {
        *out = *(int *)(m + 0xbc) + idx * 0x5c;
    }
}

unsigned char fn_802315AC(char **p)
{
    return (*p)[0x58];
}

char *fn_802315B8(char **p)
{
    return *p + 0x10;
}

float fn_802315C4(char **p)
{
    return *(float *)(*p + 0x30);
}

float fn_802315D0(char **p)
{
    return *(float *)(*p + 0x34);
}

unsigned char fn_802315DC(char **p)
{
    return *(unsigned char *)(*p + 0x59);
}

float fn_802315E8(char **p)
{
    return *(float *)(*p + 0x38);
}

float fn_802315F4(char **p)
{
    return *(float *)(*p + 0x3c);
}

float fn_80231600(char **p)
{
    return *(float *)(*p + 0x40);
}

float fn_8023160C(char **p)
{
    return *(float *)(*p + 0x44);
}

float fn_80231618(char **p)
{
    return *(float *)(*p + 0x48);
}

float fn_80231624(char **p)
{
    return *(float *)(*p + 0x4c);
}

unsigned char fn_80231630(int* p) {
    return *(unsigned char*)(*p + 0x5a);
}

void fn_8023163C(int *p)
{
  *p = 0;
}

void fn_80231648(int* p, unsigned int idx) {
    char* m;
    p[0] = 0;
    m = lbl_80557A30;
    if (idx < *(unsigned short*)(m + 0xe2)) {
        p[0] = *(int*)(m + 0xc4) + idx * 0x24;
    }
}

