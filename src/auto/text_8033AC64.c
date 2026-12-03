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
extern int lbl_80556D80;
#define lbl_80556D80_V lbl_80556D80
extern void fn_8045BE3C(char *, int, char *, char *, int);

void fn_8033AC64(S8033AC64 **self, int *out, unsigned char *out2)
{
    S8033AC64 *p;

    if (out != 0) {
        if (*self == 0) {
            fn_8045BE3C(lbl_804AE8E8, 0x62, lbl_804AE8C8, lbl_804AE890, lbl_80556D80);
        }
        p = *self;
        if (p->unk8 == 0) {
            *out = 0;
        } else {
            *out = (int)p + p->unk8;
        }
    }
    if (out2 != 0) {
        if (*self == 0) {
            fn_8045BE3C(lbl_804AE8E8, 0x62, lbl_804AE8C8, lbl_804AE890, lbl_80556D80);
        }
        *out2 = *((unsigned char *)*self + 0x1d);
    }
}
