// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkc;
} Sub80204A60;

typedef struct {
    int unk0;
    int unk4;
} Thing80204A60;

extern const char *lbl_80473A48[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern const char *lbl_80555040;
extern void (*lbl_805575D8)(const char *, const char *);
extern char *lbl_805575DC;
extern const float lbl_8055C050;
extern const float lbl_805576B4;
extern Sub80204A60 *fn_80122A28(Thing80204A60 *, int, int);
extern void fn_802EDA18(float *, float);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);

int fn_80204A60(Thing80204A60 *arg, int a2)
{
    char buf1[0x40];
    char buf2[0x40];
    const char *names[4];
    int v;
    Sub80204A60 *obj;
    int n;

    obj = fn_80122A28(arg, 0, 3);
    if (obj != 0) {
        obj = (Sub80204A60 *)((char *)obj - 0xc);
    }
    if (obj == 0) {
        return 0;
    }
    if (obj->unk8 == 0) {
        n = obj->unkc;
    } else {
        names[0] = lbl_80473A48[0];
        names[1] = lbl_80473A48[1];
        names[2] = lbl_80473A48[2];
        names[3] = lbl_80473A48[3];
        sprintf(buf1, lbl_8049D6D8, names[obj->unk8]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        n = 0;
    }
    if (arg->unk0 == 0) {
        v = arg->unk4;
    } else {
        names[0] = lbl_80473A48[0];
        names[1] = lbl_80473A48[1];
        names[2] = lbl_80473A48[2];
        names[3] = lbl_80473A48[3];
        sprintf(buf2, lbl_8049D6D8, names[arg->unk0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf2);
        }
        OSReport(lbl_8049D6C8, buf2);
        OSReport(lbl_80555040);
        v = 0;
    }
    fn_802EDA18((float *)((char *)obj + n * 0xc + 0x2f0), lbl_805576B4 * (float)v);
    return 1;
}
