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
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

void fn_8033AC64(S8033AC64 **param_1, int *param_2, unsigned char *param_3)
{
    if (param_2 != 0) {
        if (*param_1 == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AE8E8, 0x62, lbl_804AE8C8, lbl_804AE890, (char *)&lbl_80556D80);
        }
        *param_2 = (*param_1)->unk8 != 0 ? (int)*param_1 + (*param_1)->unk8 : 0;
    }
    if (param_3 != 0) {
        if (*param_1 == 0) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_804AE8E8, 0x62, lbl_804AE8C8, lbl_804AE890, (char *)&lbl_80556D80);
        }
        *param_3 = *((unsigned char *)*param_1 + 0x1d);
    }
}
