// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80200140 {
    int unk_0;
    int unk_4;
    int unk_8;
    void *unk_C;
    char unk_10[0x49c];
    unsigned int unk_4ac;
} Unk80200140;

typedef struct Unk80200140b {
    int unk_0;
    int unk_4;
    int unk_8;
} Unk80200140b;

typedef struct Unknown80200140b {
    int unk_0;
    float unk_4;
    float unk_8;
} Unknown80200140b;

extern void *lbl_80473A48[];
extern char lbl_8049D6D8[];
extern void *lbl_8049D6C8[];
extern void *lbl_80473AA8[];
extern int (*lbl_805575D8)(int, int, int, int);
extern void *lbl_805575DC;
extern void *lbl_80555040;
extern int OSReport(const char *fmt, ...);
extern int sprintf(char *buf, const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *manager, int id);
extern void fn_802317C4(void *p);
extern void fn_802317D0(void *p, unsigned short v);
extern void fn_80231884(void *p);

int fn_80200140(Unk80200140 *self, int param_2)
{
    int i;
    int unk;
    void *obj;
    int ret;
    char txt[0x40];
    void *names[4];
    void **d;
    void **p;
    int n;
    Unk80200140b buf;
    float val;

    if (self->unk_0 == 0) {
        i = self->unk_4;
    } else {
        unk = self->unk_0;
        d = names;
        p = lbl_80473A48;
        for (n = 0; n < 4; n++) {
            *d++ = *p++;
        }
        sprintf(txt, (const char *)lbl_8049D6D8, names[unk]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8((int)lbl_805575DC, (int)txt, (int)self, param_2);
        }
        OSReport((const char *)lbl_8049D6C8, txt);
        OSReport((const char *)lbl_80555040);
        i = 0;
    }
    obj = fn_800B3CE4(fn_800AEE70(), i);
    if (obj == 0) {
        OSReport((const char *)lbl_80473AA8, i);
        return 0;
    }
    fn_802317C4(&buf);
    fn_802317D0(&buf, self->unk_4ac & 0xffff);
    if (buf.unk_4 == 0) {
        return 0;
    }
    fn_80231884(&buf);
    ret = 0;
    if (self->unk_8 == 3) {
        if (self->unk_C != 0) {
            ret = 1;
        }
    }
    if (ret != 0) {
        if (*(int *)self->unk_C == 1) {
            (void)(float)val;
            ((float *)((char *)self->unk_C + 4))[0] = val;
            return 1;
        }
    }
    return ret;
}
