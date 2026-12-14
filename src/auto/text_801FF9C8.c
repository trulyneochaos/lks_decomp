// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk801FF9C8 {
    int unk_0;
    int unk_4;
    int unk_8;
    void *unk_C;
    char unk_10[0x324];
    unsigned char unk_334;
} Unk801FF9C8;

extern char lbl_8049D6D8[];
extern void *lbl_8049D6C8[];
extern void *lbl_80473AA8[];
extern void *lbl_80473A48[];
extern int (*lbl_805575D8)(int, int, int, int);
extern void *lbl_805575DC;
extern void *lbl_80555040[];
extern void *lbl_80555044[];
extern int OSReport(const char *fmt, ...);
extern int sprintf(char *buf, const char *fmt, ...);
extern void *fn_800AEE70(void);
extern void *fn_800B3CE4(void *manager, int id);
extern unsigned char fn_80115464(void *obj);

int fn_801FF9C8(Unk801FF9C8 *self, int param_2)
{
    int i;
    void *obj;
    int r;
    unsigned char v;
    int ret;
    char buf[0x10];

    if (self->unk_0 == 0) {
        i = self->unk_4;
    } else {
        *(char **)(buf + 0 * 4) = lbl_80473A48[0];
        *(char **)(buf + 1 * 4) = lbl_80473A48[1];
        *(char **)(buf + 2 * 4) = lbl_80473A48[2];
        *(char **)(buf + 3 * 4) = lbl_80473A48[3];
        i = self->unk_0;
        sprintf(buf, (const char *)lbl_8049D6D8, *(char **)(buf + 0 * 4), *(char **)(buf + i * 4));
        if (lbl_805575D8 != 0) {
            lbl_805575D8((int)lbl_805575DC, (int)buf, (int)self, param_2);
        }
        OSReport((const char *)lbl_8049D6C8, buf);
        OSReport((const char *)lbl_80555040);
        i = 0;
    }
    obj = fn_800B3CE4(fn_800AEE70(), i);
    if (obj == 0) {
        OSReport((const char *)lbl_80473AA8, i);
        return 0;
    }
    v = fn_80115464(obj);
    ret = 0;
    if (self->unk_8 == 3) {
        if (self->unk_C != 0) {
            ret = 1;
        }
    }
    if (ret != 0) {
        if (*(int *)self->unk_C == 0) {
            *(int *)((char *)self->unk_C + 4) = v;
            return 1;
        }
    }
    return ret;
}
