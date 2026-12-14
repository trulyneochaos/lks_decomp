// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void *fn_80122A28();
extern void OSReport(const char *fmt, ...);
extern void *lbl_80473358[];
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern float lbl_8055BEC8, lbl_8055BED4, lbl_8055BF00, lbl_8055BEFC;
extern int sprintf();

typedef struct UnkE45F8 UnkE45F8;

struct UnkE45F8 {
    int state;
    int field4;
    int field8;
    float value;
    void *obj;
};

typedef struct {
    void *p[4];
} TblE45F8;

int fn_801E45F8(UnkE45F8 *self, int type)
{
    float val;
    int ret;
    char buf[0x18];
    void *names[4];

    if (type != 2) {
        return 0;
    }
    if (self->state == 1) {
        val = self->value;
    } else {
        *(TblE45F8 *)names = *(TblE45F8 *)lbl_80473358;
        sprintf(buf, lbl_8049D6D8, names[self->state]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        val = lbl_8055BED4;
    }
    val = val * lbl_8055BED4 + lbl_8055BF00 * lbl_8055BED4 * lbl_8055BED4;
    ret = 0;
    if (self->state == 3) {
        if (self->field8 != 0) {
            ret = 1;
        }
    }
    if (ret != 0) {
        if (*(int *)self->obj == 1) {
            *(float *)((char *)self->obj + 4) = val;
            return 1;
        }
    }
    return 0;
}
