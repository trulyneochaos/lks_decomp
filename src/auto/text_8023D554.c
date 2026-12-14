// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804775C0[];
extern void *lbl_80557A70;
extern float lbl_8055CA3C;
extern int lbl_80557A6C;
void *fn_8007CAA0(void *);
float fn_80052B98(void *);
int fn_800733DC(int, int);
int fn_80073314(void *, int);
void fn_8023CC10(void *);
void fn_8023CF28(void *, void *);
void OSReport(const char *, ...);

typedef struct {
    char pad[0xc];
    int unk_0c;
    float unk_10;
    char unk_14;
    char pad2[0xb];
    int unk_20;
    int unk_24;
    float unk_28;
    char pad3[4];
    char unk_30;
} Obj;

#pragma no_inline
int fn_8023D554(int a, char *b)
{
    void *p = fn_8007CAA0(b);
    float f = fn_80052B98(b + 8);
    Obj *o = (Obj *)fn_800733DC(0x3c, (int)lbl_80557A6C);
    int v;
    float f2;

    if (o == 0) {
        OSReport(lbl_804775C0 + 0x8e);
        return 0;
    }
    fn_8023CC10(o);
    f2 = fn_80052B98(b + 0x10);
    o->unk_28 = f2;
    v = fn_80073314(p, lbl_80557A6C);
    o->unk_0c = v;
    o->unk_10 = lbl_8055CA3C + f;
    o->unk_14 = 5;
    o->unk_20 = 0;
    o->unk_24 = 0;
    o->unk_30 = 0;
    fn_8023CF28(lbl_80557A70, o);
    return 1;
}
