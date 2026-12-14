// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int values[6];
} Table80340E18;
extern Table80340E18 lbl_804AFF18;

extern void fn_8033FFE8(char *, int);
extern int fn_8033FF90(char *, int);
void fn_80340E18(char *p) {
    Table80340E18 table = lbl_804AFF18;
    unsigned i = 0;
    int *v = table.values;
    for (; i < 6; v++, i++)
        fn_8033FFE8(p, *v);
    *(int *)(p + 12) = 0x76;
    if (fn_8033FF90(p, 0x76))
        p[8] = 1;
}
