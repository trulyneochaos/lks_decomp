// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Name4 { void *n[4]; } Name4;
extern void *lbl_80475E00[];
extern float lbl_8055C6B8;
int sprintf(char *, const char *, ...);
void OSReport(const char *, ...);
extern void *lbl_8049D6D8[];
extern void *lbl_8049D6C8[];
extern void *lbl_805575D8;
extern void *lbl_805575DC;
extern void *lbl_80555040;
int fn_80391A90(void *obj, const float *v);
int fn_8022156C(void *self, int arg)
{
    void *obj;
    float x, y, z;
    char buf[0x40];
    if (arg != 4)
        return 0;
    if (*(int *)self == 0) {
        obj = *(void **)((char *)self + 4);
    } else {
        Name4 names;
        names = *(Name4 *)lbl_80475E00;
        sprintf(buf, (const char *)lbl_8049D6D8, ((char **)&names)[*(int *)self]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport((const char *)lbl_8049D6C8, buf);
        OSReport((const char *)lbl_80555040);
        obj = 0;
    }
    if (*(int *)((char *)self + 8) == 1)
        x = *(float *)((char *)self + 0xc);
    else {
        Name4 names;
        names = *(Name4 *)lbl_80475E00;
        sprintf(buf, (const char *)lbl_8049D6D8, ((char **)&names)[*(int *)((char *)self + 8)]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport((const char *)lbl_8049D6C8, buf);
        OSReport((const char *)lbl_80555040);
        x = lbl_8055C6B8;
    }
    if (*(int *)((char *)self + 0x10) == 1)
        y = *(float *)((char *)self + 0x14);
    else {
        Name4 names;
        names = *(Name4 *)lbl_80475E00;
        sprintf(buf, (const char *)lbl_8049D6D8, ((char **)&names)[*(int *)((char *)self + 0x10)]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport((const char *)lbl_8049D6C8, buf);
        OSReport((const char *)lbl_80555040);
        y = lbl_8055C6B8;
    }
    if (*(int *)((char *)self + 0x18) == 1)
        z = *(float *)((char *)self + 0x1c);
    else {
        Name4 names;
        names = *(Name4 *)lbl_80475E00;
        sprintf(buf, (const char *)lbl_8049D6D8, ((char **)&names)[*(int *)((char *)self + 0x18)]);
        if (lbl_805575D8 != 0)
            ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
        OSReport((const char *)lbl_8049D6C8, buf);
        OSReport((const char *)lbl_80555040);
        z = lbl_8055C6B8;
    }
    {
        float w[3];
        w[0] = x;
        w[1] = y;
        w[2] = z;
        fn_80391A90(obj, w);
    }
    return 1;
}
static void report_bad(int t, char *buf)
{
    Name4 names;
    names = *(Name4 *)lbl_80475E00;
    sprintf(buf, (const char *)lbl_8049D6D8, ((char **)&names)[t]);
    if (lbl_805575D8 != 0)
        ((void (*)(void *, char *))lbl_805575D8)(lbl_805575DC, buf);
    OSReport((const char *)lbl_8049D6C8, buf);
    OSReport((const char *)lbl_80555040);
}
