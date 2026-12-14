// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Node Node;
struct Node {
    char pad0[0xc];
    int unkc;
    float unk10;
    unsigned char unk14;
    char pad15[3];
    int unk18;
    int unk1c;
};

extern char lbl_804775C0[];
extern void *lbl_80557A6C;
extern float lbl_8055CA3C;
extern void OSReport(const char *, ...);
extern int fn_8007CAA0(void *self);
extern float fn_80052B98(void *p);
extern void *fn_800733DC(unsigned long size, void *desc);
extern int fn_80073314(char *dst, char *src);
extern void fn_8023CC10(void *p);
void *fn_8023CD9C(char *self, int a, int b)
{
    char *dst;
    float f;
    char *p;
    char *src;
    void *node;
    void *obj;

    dst = (char *)fn_8007CAA0(self + 8);
    f = fn_80052B98(self + 0x10);
    p = (char *)fn_8007CAA0(self + 0x10);
    src = 0;
    if (a == 1)
        src = (char *)fn_8007CAA0(self + 0x18);
    node = (void *)fn_800733DC(0x3c, lbl_80557A6C);
    if (node != 0) {
        *(void **)(self + 0x1c) = lbl_80557A6C;
    }
    fn_8023CC10(node);
    if (node == 0) {
        OSReport(lbl_804775C0 + 0x48);
        obj = 0;
    } else {
        f = lbl_8055CA3C + f;
        *(int *)((char *)node + 0xc) = fn_80073314(dst, lbl_80557A6C);
        *(float *)((char *)node + 0x10) = f;
        if (src != 0) {
            *(int *)((char *)node + 0x1c) = fn_80073314(src, lbl_80557A6C);
            *(int *)((char *)node + 0x18) = fn_80073314(p, lbl_80557A6C);
        } else {
            *(int *)((char *)node + 0x18) = fn_80073314(p, lbl_80557A6C);
        }
        *(unsigned char *)((char *)node + 0x14) = a;
        obj = node;
    }
    return obj;
}
