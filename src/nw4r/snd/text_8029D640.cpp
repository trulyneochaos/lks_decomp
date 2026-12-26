// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
typedef struct {
    float value;
    unsigned char dataType;
    unsigned char unk_5;
    unsigned char unk_6;
    unsigned char unk_7;
    unsigned char unk_8;
    unsigned char unk_9;
} DataValue;

extern char lbl_804AAC48[];
extern char lbl_804AAC70[];
extern char lbl_80556610[];
extern char lbl_80556618[];
extern float lbl_8055D1B8;
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char *GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int mode, char *base, int offset);
int fn_8029D640(char *self, DataValue *out, int i)
{
    char *tbl = *(char **)self;
    char *base = *(char **)(self + 4);
    char *p = base + i * 8;
    int offset = (int)(base + 8);
    char *q;

    if (p[0xd]) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80556610, 0x88, lbl_804AAC48, 0);
    }
    q = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(p[0xc], *(char **)(p + 0x10), offset);
    if (q[1]) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80556618, 0x88, lbl_804AAC70, 0);
    }
    q = GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(q[0], *(char **)(q + 4), offset);
    if (*(unsigned short *)(tbl + 6) >= 0x102) {
        out->value = *(float *)q;
        out->dataType = q[4];
        out->unk_5 = q[5];
        out->unk_6 = q[6];
        out->unk_7 = q[7];
        out->unk_8 = q[8];
        out->unk_9 = q[9];
    } else if (*(unsigned short *)(tbl + 6) >= 0x101) {
        out->value = *(float *)q;
        out->dataType = q[4];
        out->unk_5 = q[5];
        out->unk_6 = 0;
        out->unk_7 = 0;
        out->unk_8 = 0;
        out->unk_9 = 0x7f;
    } else {
        out->value = lbl_8055D1B8;
        out->dataType = 0x40;
        out->unk_5 = 0;
        out->unk_6 = 0;
        out->unk_7 = 0;
        out->unk_8 = 0;
        out->unk_9 = 0x7f;
    }
    return 1;
}
} // extern "C"
