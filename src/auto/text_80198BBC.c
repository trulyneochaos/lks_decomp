// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct Unk80198BBC {
    char pad[0x10];
    int unk10;
    char pad2[0x126c - 0x14];
    int unk126c;
    char pad3[0x1300 - 0x1270];
    unsigned int unk1300;
};

extern char lbl_804D8578[];
extern int fn_80079CF8(void *, int, int);
extern float fn_8019DF38(void);
extern void fn_80198F80(int, char *);
extern void fn_80199014(int);
extern unsigned int lbl_8055B488;
extern unsigned int lbl_8055B490;
extern double lbl_8055B498;
extern double lbl_8055B468;
void fn_80198BBC(struct Unk80198BBC *self)
{
    unsigned int i = 0;

    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0) {
        fn_8019DF38();
        self->unk10 = 1;
    } else if (fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        fn_80198F80((int)self, (char *)self + 0x126c);
    }
    while ((double)i < lbl_8055B498 * (double)self->unk1300 + lbl_8055B468) {
        fn_80199014((int)self);
        i++;
    }
}
