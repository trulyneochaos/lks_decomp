// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk801F5FC4 {
    int unk_0;
    int unk_4;
    int unk_8;
    void *unk_C;
    char pad_10[0x324];
    unsigned char unk_334;
} Unk801F5FC4;

typedef struct { char *p[4]; } Tab801F5FC4;

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char lbl_80473AA8[];
extern char *lbl_80473A48[];
extern char *lbl_80473900[4];
extern char *lbl_80473910[];
extern int (*lbl_805575D8)(int, int, void *, int);
extern void *lbl_805575DC;
extern char lbl_80555040[];
extern float lbl_8055BFC8;
extern int OSReport(const char *fmt, ...);
extern int sprintf(char *buf, const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3E98(void *manager, int id);
extern int fn_80115464(void *obj);

int fn_801F5FC4(Unk801F5FC4 *self, int param_2)
{
    int i;
    char buf[0x40];
    void *obj;
    int ret;
    float f;

    if (self->unk_0 == 0) {
        i = self->unk_4;
    } else {
        char *ptr[4];
        ptr[0] = lbl_80473900[0];
        ptr[1] = lbl_80473900[1];
        ptr[2] = lbl_80473900[2];
        ptr[3] = lbl_80473900[3];
        i = self->unk_0;
        sprintf(buf, lbl_8049D6D8, ptr[0], ptr[i]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8((int)lbl_805575DC, (int)buf, self, param_2);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        i = 0;
    }
    obj = fn_800B3E98(fn_800AEE70(), i);
    if (obj == 0) {
        OSReport((char *)lbl_80473910 + 0x2b, i);
        return 0;
    }
    f = (*(float (***)(void))((char *)obj + 0x10))[0x37]();
    ret = 0;
    if (self->unk_8 == 3) {
        if (self->unk_C != 0) {
            ret = 1;
        }
    }
    if (ret != 0) {
        if (*(int *)self->unk_C == 1) {
            *(float *)((char *)self->unk_C + 4) = f;
            return 1;
        }
    }
    return ret;
}
