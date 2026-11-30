// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047BA5C[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_804557C4(char *, int, int);

void fn_80282B18(char *p, int v, int idx)
{
    switch (idx) {
    case 1:
        v += *(int *)(p + 0x18);
        break;
    case 0:
        v += *(int *)(p + 0x170);
        break;
    case 2:
        v = *(int *)(p + 0x170) + *(int *)(p + 0x174) - v;
        break;
    default:
        fn_8045BE3C(lbl_8047BA5C, 0x1b6, lbl_8047BA5C + 0x253);
        return;
    }

    if (v < *(int *)(p + 0x170)) {
        v = *(int *)(p + 0x170);
    } else if (v > *(int *)(p + 0x170) + *(int *)(p + 0x174)) {
        v = *(int *)(p + 0x170) + *(int *)(p + 0x174);
    }
    fn_804557C4(p, v, 0);
}

typedef struct Unk80282B18 {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x170 - 0x1C];
    int unk_170;
    int unk_174;
} Unk80282B18;

int fn_80282BB0(void)
{
    return 0x20;
}

int fn_80282BB8(void)
{
    return 0x20;
}

int fn_80282BC0(void)
{
    return 0x1;
}

int fn_80282BC8(void)
{
    return 0x0;
}

extern char lbl_8047BA5C[];
extern char lbl_804A9668[];
extern void fn_8045BE3C(char *, int, char *, ...);
extern void fn_804557C4(char *, int, int);
char fn_80282BD0(char *p)
{
    return *(char *)(p + 0x169);
}

unsigned char fn_80282BD8(char *p) { return *(unsigned char *)(p + 0x168); }

int fn_80282BE0(void)
{
    return 0x1;
}

int fn_80282BE8(void)
{
    return 0x1;
}

unsigned char fn_80282BF0(char *p) { return *(unsigned char *)(p + 0x16a); }

extern int lbl_805585B8;
void* fn_80282BF8(void) {
    return &lbl_805585B8;
}

int fn_80282C00(char *p) { return *(int *)(p + 0x174); }

int fn_80282C08(char *p)
{
    return *(int *)(p + 0x18) - *(int *)(p + 0x170);
}

int fn_80282C18(void)
{
    return 0x0;
}

int fn_80282C20(void)
{
    return 0x0;
}

void fn_80282C28(int *p)
{
    p[1] = 0;
    p[0] = (int)lbl_804A9668;
    p[2] = 0;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0;
    p[6] = 0;
    p[7] = 0;
}

