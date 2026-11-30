// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_80557A30;

extern char *lbl_80557A30;

int fn_80231858(int* p) {
    return p[1];
}

char *fn_80231860(char *p)
{
    return *(char **)(p + 4) + 0x20;
}

unsigned short fn_8023186C(char *p)
{
    return *(unsigned short *)(*(char **)(p + 4) + 0x44);
}

float fn_80231878(char *p)
{
    return *(float *)(*(char **)(p + 4) + 0x4c);
}

float fn_80231884(char *p)
{
    return *(float *)(*(char **)(p + 4) + 0x50);
}

unsigned short fn_80231890(char *p)
{
    return *(unsigned short *)(*(char **)(p + 4) + 0x4a);
}

char *fn_8023189C(char *p, int i)
{
    char *e = *(char **)(p + 4);
    return *(char **)(lbl_80557A30 + 0xcc) + (*(unsigned short *)(e + 0x48) + i) * 0x28;
}

int fn_802318BC(char *p)
{
    char *e = *(char **)(p + 4);
    if (e != 0) {
        return *(unsigned short *)(e + 0x40);
    }
    return -1;
}

char *fn_802318D8(char *p) {
    return *(char **)(p + 4) + 0x58;
}

unsigned short fn_802318E4(char *p)
{
    return *(unsigned short *)(*(char **)(p + 4) + 0x42);
}

void fn_802318F0(int *p, int i) {
    p[2] = *(int *)(lbl_80557A30 + 0xf0) + i * 0x14;
}

