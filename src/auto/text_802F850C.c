// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Res { char unk0[0x20]; unsigned short unk20; } Res;
typedef struct Node { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; unsigned short unk20; char unk22[2]; int unk24; void *unk28; } Node;

extern char lbl_8048869B[];
extern char lbl_80498C6C[];
extern char lbl_80498C50[];
extern char lbl_80498C44[];
extern char lbl_80556A04[];
extern char lbl_804ADE48[];
extern char lbl_804ADE0A[];
extern char lbl_804ADDFD[];
extern char lbl_804ADDC8[];
extern char lbl_804ADB70[];
extern void *lbl_80555138[];
extern float lbl_8055E360;
extern float lbl_8055E364;
extern double lbl_8055E378;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void fn_802F4480(void *, unsigned int, unsigned int, unsigned int);
extern void fn_802F9C24(void *);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
void *fn_802F850C(Node *node, void *a, Node **pnode, void *b, void *c)
{
    union { unsigned int w[2]; double d; } cv;
    float f;
    Res *res;
    int idx;
    int ok;

    fn_802F4480(node, (unsigned int)(char *)node, (unsigned int)a, (unsigned int)b);
    if (*pnode == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, lbl_80556A04);
    }
    idx = *(int *)((char *)*pnode + 0x24);
    ok = idx >= 0 && idx <= 1;
    if (!ok) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804ADE48, 0x3c, lbl_804ADE0A, idx, 0, 1);
    }
    res = lbl_80555138[idx];
    if (*pnode == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498C6C, 0x27, lbl_80498C50, lbl_80498C44, lbl_80556A04);
    }
    cv.w[1] = 0x43300000;
    cv.w[0] = *(unsigned short *)((char *)*pnode + 0x20) ^ 0x80000000;
    f = (float)cv.d - (float)0x43300000;
    *(float *)((char *)node + 0x18) = lbl_8055E360;
    *(float *)((char *)node + 0x1c) = lbl_8055E364;
    *(float *)((char *)node + 0x20) = lbl_8055E360;
    *(float *)((char *)node + 0x24) = f;
    *(void **)((char *)node + 0x28) = res;
    {
        unsigned int aa = (unsigned int)res;
        int z = 1, y = 1, x = 1, w = 1, u = 1, t = 1;
        if (!((aa & 0xff000000u) == 0x80000000u) && !((aa & 0xff800000u) == 0x81000000u)) t = 0;
        if (!t && !((aa & 0xf8000000u) == 0x90000000u)) u = 0;
        if (!u && !((aa & 0xff000000u) == 0xc0000000u)) w = 0;
        if (!w && !((aa & 0xff800000u) == 0xc1000000u)) x = 0;
        if (!x && !((aa & 0xf8000000u) == 0xd0000000u)) y = 0;
        if (!y && !((aa & 0xffffc000u) == 0xe0000000u)) z = 0;
        if (!z) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804ADDFD, 0x6a, lbl_804ADDC8, res);
        }
    }
    *(void **)((char *)node + 0x2c) = *pnode;
    *(void **)node = lbl_804ADB70;
    *(void **)((char *)node + 0x30) = c;
    {
        unsigned int aa = (unsigned int)node;
        int z = 1, y = 1, x = 1, w = 1, u = 1, t = 1;
        if (!((aa & 0xff000000u) == 0x80000000u) && !((aa & 0xff800000u) == 0x81000000u)) t = 0;
        if (!t && !((aa & 0xf8000000u) == 0x90000000u)) u = 0;
        if (!u && !((aa & 0xff000000u) == 0xc0000000u)) w = 0;
        if (!w && !((aa & 0xff800000u) == 0xc1000000u)) x = 0;
        if (!x && !((aa & 0xf8000000u) == 0xd0000000u)) y = 0;
        if (!y && !((aa & 0xffffc000u) == 0xe0000000u)) z = 0;
        if (!z) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8048869B, 0x412, lbl_8048869B + 0x61, node);
        }
    }
    if (*(void **)((char *)node + 0x30) != 0) {
        fn_802F9C24(node);
    }
    return node;
}
