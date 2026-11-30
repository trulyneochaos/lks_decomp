// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8029EF1C(void)
{
}

void* fn_8029EF20(void* p) {
    return *(void**)((char*)p + 0x10);
}

int fn_8029EF28(int* p) {
    return p[3];
}

int fn_8029EF30(char *p, unsigned int i)
{
    if (i >= 2) {
        return 0;
    }
    return *(int *)(p + i * 4 + 0x6c);
}

void fn_8029EF50(void *object, unsigned int value)
{
    *(unsigned int *)((unsigned char *)object + 0xC) = value;
}

void fn_8029EF58(unsigned int *object, unsigned int value) {
    object[4] = value;
}

void fn_8029EF60(char *p, int v)
{
    *(int *)(p + 0x68) = v;
}

void fn_8029EF68(char *p, unsigned int i, int v)
{
    if (i >= 2) {
        return;
    }
    *(int *)(p + i * 4 + 0x6c) = v;
}

extern char lbl_80481A6A;
int fn_8029EF80(int *p) { return p[4] == 0; }

int fn_8029EF90(int *p) { return p[4] == 3; }

char *fn_8029EFA4(int n, char *s) {
    char *r;
    int i;
    if (s == 0) return &lbl_80481A6A;
    r = s;
    for (i = 0; i <= n; i++) {
        r = s;
        while (*s != 0) s++;
        s++;
    }
    return r;
}

