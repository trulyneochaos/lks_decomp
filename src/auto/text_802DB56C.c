// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8012EDDC(void);
void fn_802DB56C(int param_1)
{
    unsigned int v;

    if (*(unsigned char *)(param_1 + 5) != 0) {
        if (*(int *)(param_1 + 0xe0c) == 0 && *(int *)(param_1 + 0xe14) == 0) {
            v = fn_8012EDDC();
            *(unsigned int *)(param_1 + 0xe14) = v % 0x96 + 0x1e;
        } else if (*(int *)(param_1 + 0xe14) != 0) {
            if (--*(int *)(param_1 + 0xe14) == 0) {
                *(int *)(param_1 + 0xe0c) = 0x1e;
                *(int *)(param_1 + 0xe10) = 0x1e;
                v = fn_8012EDDC();
                *(unsigned int *)(param_1 + 0xe08) = v % 3;
            }
        } else if (*(int *)(param_1 + 0xe0c) != 0) {
            if (--*(int *)(param_1 + 0xe0c) == 0) {
                if (*(unsigned char *)(param_1 + 0xe1c) == 0) {
                    *(unsigned char *)(param_1 + 5) = 0;
                }
            }
        }
    }
}
