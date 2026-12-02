// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *lbl_8055797C[];
extern void fn_80181410(void *, void *);
extern char *lbl_8055797C[2];
int fn_801CF228(int *self, int mode)
{
    float value;
    int valid;
    if (mode == 1) {
        value = *(float *)(lbl_8055797C[1] + 0x1a0);
        valid = 0;
        if (self[0] == 3 && self[1] != 0)
            valid = 1;
        if (valid) {
            int *entry = (int *)self[1];
            if (entry[0] == 1)
                *(float *)(entry + 1) = value;
        }
    } else {
        fn_80181410(self, lbl_8055797C[1] + 0x19c);
    }
    return 1;
}
