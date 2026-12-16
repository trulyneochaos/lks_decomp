// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804775C0[];
extern void *lbl_80557A6C;
extern void *lbl_80557A70;
extern float lbl_8055CA3C;
extern void OSReport(const char *, ...);
extern int fn_8007CAA0(void *self);
extern float fn_80052B98(void *p);
extern int fn_80052AA4(const int *entry);
extern void *fn_800733DC(unsigned long size, void *desc);
extern int fn_80073314(char *dst, char *src);
extern void fn_8023CC10(void *p);
extern int fn_801571A4(void);
extern void fn_8023CF28(void *p, void *x);

typedef struct Node Node;
struct Node {
    char pad0[0xc];
    int unkc;
    float unk10;
    unsigned char unk14;
    char pad15[3];
    int unk18;
    int unk1c;
    int unk20;
    int unk24;
    float unk28;
    float unk2c;
    unsigned char unk30;
};

extern int fn_80157A24(void *self, void *key);

int fn_8023CFE0(int unused, char *self)
{
    int a;
    float f;
    Node *node;
    char *p;
    char *q;
    int mode;

    a = fn_8007CAA0(self);
    f = fn_80052B98(self + 8);
    node = (Node *)fn_800733DC(0x3c, lbl_80557A6C);
    fn_8023CC10(node);
    if (node == 0) {
        OSReport(lbl_804775C0 + 0x6d);
        return 0;
    }
    mode = *(int *)(self + 0x10);
    if (mode == 1) {
        p = (char *)fn_8007CAA0(self + 0x10);
        fn_80157A24((void *)fn_801571A4(), p);
        if (p != 0) {
            node->unk1c = 0;
            node->unk18 = fn_80073314(p, lbl_80557A6C);
        }
        q = (char *)fn_8007CAA0(self + 0x18);
        p = (char *)fn_8007CAA0(self + 0x20);
    } else if (mode == 2) {
        node->unk18 = 0;
        node->unk28 = (float)fn_80052AA4((const int *)(self + 0x10));
        mode = *(int *)(self + 0x18);
        if (mode == 2)
            node->unk2c = (float)fn_80052AA4((const int *)(self + 0x18));
        else if (mode == 3)
            node->unk2c = fn_80052B98(self + 0x18);
        q = (char *)fn_8007CAA0(self + 0x20);
        p = (char *)fn_8007CAA0(self + 0x28);
    } else if (mode == 3) {
        node->unk28 = fn_80052B98(self + 0x10);
        node->unk18 = 0;
        mode = *(int *)(self + 0x18);
        if (mode == 2)
            node->unk2c = (float)fn_80052AA4((const int *)(self + 0x18));
        else if (mode == 3)
            node->unk2c = fn_80052B98(self + 0x18);
        q = (char *)fn_8007CAA0(self + 0x20);
        p = (char *)fn_8007CAA0(self + 0x28);
    }
    node->unkc = fn_80073314((char *)a, lbl_80557A6C);
    node->unk10 = lbl_8055CA3C + f;
    node->unk14 = 3;
    node->unk20 = fn_80073314(q, lbl_80557A6C);
    node->unk24 = fn_80073314(p, lbl_80557A6C);
    node->unk30 = 0;
    fn_8023CF28(lbl_80557A70, node);
    return 1;
}
