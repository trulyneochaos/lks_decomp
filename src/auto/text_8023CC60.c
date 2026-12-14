// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804775C0[];
extern int fn_80073314(int, int);
void OSReport(const char *, ...);

typedef struct {
    char pad[0xc];
    void *unk_0c;
    float unk_10;
    char unk_14;
    char pad2[3];
    void *unk_18;
    void *unk_1c;
    void *unk_20;
    void *unk_24;
    float unk_28;
    float unk_2c;
} Obj;


#pragma use_lmw_stmw on
void fn_8023CC60(Obj *src, Obj *dst, int a, int mode)
{
    if (mode == 1) {
        dst->unk_0c = src->unk_0c;
        dst->unk_18 = src->unk_18;
        dst->unk_1c = src->unk_1c;
        dst->unk_20 = src->unk_20;
        dst->unk_24 = src->unk_24;
    } else {
        dst->unk_0c = (void *)fn_80073314((int)src->unk_0c, a);
        dst->unk_18 = (void *)fn_80073314((int)src->unk_18, a);
        if (src->unk_1c != 0) {
            dst->unk_1c = (void *)fn_80073314((int)src->unk_1c, a);
        }
        if (src->unk_20 != 0) {
            dst->unk_20 = (void *)fn_80073314((int)src->unk_20, a);
        }
        if (src->unk_24 != 0) {
            dst->unk_24 = (void *)fn_80073314((int)src->unk_24, a);
        }
        if (dst->unk_0c == 0) {
            OSReport(lbl_804775C0 + 0x22);
            OSReport(lbl_804775C0 + 0x43, src->unk_0c);
        }
    }
    dst->unk_14 = src->unk_14;
    dst->unk_10 = src->unk_10;
    dst->unk_28 = src->unk_28;
    dst->unk_2c = src->unk_2c;
}
