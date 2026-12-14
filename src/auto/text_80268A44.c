// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    int unk4;
} Obj;

typedef struct { int n[4]; } NameTbl;

extern char *fn_80122A28(void *, int, int);
extern const NameTbl lbl_804786E8;
extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern char *lbl_80555040;
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern void fn_80346198(void *, unsigned short);
int sprintf(char *buf, const char *fmt, ...);
void OSReport(const char *fmt, ...);

int fn_80268A44(Obj *self, int arg)
{
    char *p = fn_80122A28(self, arg, 2);
    int value;
    char buf[0x38];

    if (p)
        p -= 12;
    if (!p)
        return 0;
    if (self->unk0 == 0) {
        value = self->unk4;
    } else {
        NameTbl t = lbl_804786E8;
        sprintf(buf, lbl_8049D6D8, t.n[self->unk0]);
        if (lbl_805575D8)
            lbl_805575D8(lbl_805575DC, buf);
        OSReport(lbl_8049D6C8, buf);
        OSReport(lbl_80555040);
        value = 0;
    }
    fn_80346198(p + 0x370, (unsigned short)value);
    return 1;
}
