// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int unk0;
    int unk4;
    int unk8;
} S8033AC64;

extern char lbl_804AE8E8[];
extern char lbl_804AE8C8[];
extern char lbl_804AE890[];
extern char lbl_80556D80[4];
extern void Panic__Q24nw4r2dbFPCciPCce(char *, int, char *, char *, char *);

void fn_8033AC64(S8033AC64 **self, int *out, unsigned char *out2)
{
    S8033AC64 *p;

    if (out != 0) {
        if (*self == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AE8E8, 0x62, lbl_804AE8C8, lbl_804AE890, 0);
        }
        p = *self;
        if (p->unk8 != 0) {
            *out = (int)p + p->unk8;
        } else {
            *out = 0;
        }
    }
    if (out2 != 0) {
        if (*self == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AE8E8, 0x62, lbl_804AE8C8, lbl_804AE890, 0);
        }
        *out2 = *((unsigned char *)*self + 0x1d);
    }
}
