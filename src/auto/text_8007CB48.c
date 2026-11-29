// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804D8EE0[];
extern int fn_80052AA4(const int *entry);
int fn_8007CB48(int a, const int *b) {
    lbl_804D8EE0[0] = fn_80052AA4(b);
    return 1;
}
