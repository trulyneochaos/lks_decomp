// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804AFF18[];
extern void fn_8033FFE8(char *, int);
extern int fn_8033FF90(char *, int);
void fn_80340F80(char *self)
{
    struct Values { int data[6]; } values = *(struct Values *)lbl_804AFF18;
    unsigned int i;
    int *p = values.data;
    for (i = 0; i < 6; i++, p++) {
        fn_8033FFE8(self, *p);
    }
    *(int *)(self + 0xc) = 125;
    if (fn_8033FF90(self, 125)) {
        self[8] = 1;
    }
}
