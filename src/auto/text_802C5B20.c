// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct S802C5B20 {
    void *vt;
    char pad4[0x38];
    char sub[8];
    int a40;
    int a44;
    char pad48[4];
    char b4c;
    char pad4d[0x13];
    float f60;
} S802C5B20;
extern void fn_802C3380(void *p);
extern void fn_80081EA0(void *p);
extern char lbl_804AC458[];
extern float lbl_8055DA28;
void *fn_802C5B20(void *p)
{
    char *c = (char *)p;
    float f;
    fn_802C3380(p);
    *(void **)c = lbl_804AC458;
    fn_80081EA0(c + 0x3c);
    f = lbl_8055DA28;
    *(int *)(c + 0x44) = 0;
    c[0x4c] = 0;
    *(int *)(c + 0x40) = 0;
    *(float *)(c + 0x60) = f;
    return p;
}

