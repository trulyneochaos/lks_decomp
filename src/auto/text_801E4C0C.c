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
extern float lbl_8055BED4;

typedef struct UnkE4C0C UnkE4C0C;

struct UnkE4C0C {
    int count;
    float value;
};

typedef struct {
    void *p[4];
} TblE4C0C;

int fn_801E4C0C(UnkE4C0C *self)
{
    int *obj;
    char buf[0x48];
    float val;

    obj = fn_80122A28(self, 2);
    if (obj == 0) {
        return 0;
    }
    if (self->count == 1) {
        val = self->value;
    } else {
        sprintf(buf, lbl_8049D6D8, lbl_80473358[self->count]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf);
        }
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        val = lbl_8055BED4;
    }
    (*(void (**)(void *, float))((char *)*obj + 0x90))(obj, val);
    return 1;
}
