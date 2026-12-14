// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804AFF18[6];
void fn_8033FFE8(char *, int);
int fn_8033FF90(char *, int);
void fn_80341034(char *self)
{
    int values[6];
    unsigned i;
    int *p = values;
    values[0] = lbl_804AFF18[0];
    values[1] = lbl_804AFF18[1];
    values[2] = lbl_804AFF18[2];
    values[3] = lbl_804AFF18[3];
    values[4] = lbl_804AFF18[4];
    values[5] = lbl_804AFF18[5];
    for (i = 0; i < 6; i++, p++) {
        fn_8033FFE8(self, *p);
    }
    *(int *)(self + 0xc) = 0x7e;
    if (fn_8033FF90(self, 0x7e)) {
        self[8] = 1;
    }
}
typedef struct { int values[6]; } Table80341034;
