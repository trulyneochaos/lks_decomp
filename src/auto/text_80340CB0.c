// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_804AFF18[6];
int fn_8033FFE8(int, int);
int fn_8033FF90(int, int);
void fn_80340CB0(int param_1)
{
    int ids[6];
    int i;

    for (i = 0; i < 6; i++) {
        ids[i] = lbl_804AFF18[i];
    }
    for (i = 0; i < 6; i++) {
        fn_8033FFE8(param_1, ids[i]);
    }
    *(int *)(param_1 + 0xc) = 0x74;
    if (fn_8033FF90(param_1, 0x74) != 0) {
        *(unsigned char *)(param_1 + 8) = 1;
    }
}
