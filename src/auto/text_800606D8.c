// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma optimize_for_size on
extern const short lbl_8055AA38;
int fn_800606D8(char *p, int value)
{
    int i;
    unsigned int j;

    if (lbl_8055AA38 < value) {
        for (i = 0; i < 8; i++) {
            if (*(signed char *)(p + 0x100 + i) > 0) {
                for (j = 0; j < 0x10; j++) {
                    if (*(short *)(p + i * 0x20 + j * 2) == value) {
                        for (; j < 0xf; j++)
                            *(short *)(p + i * 0x20 + j * 2) = *(short *)(p + i * 0x20 + j * 2 + 2);
                        *(short *)(p + i * 0x20 + 0x1e) = lbl_8055AA38;
                        *(signed char *)(p + 0x100 + i) -= 1;
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

void fn_80060784(char *a, unsigned char b, int c)
{
    if (c != 0)
        *(unsigned char *)(a + 2) |= b;
    else
        *(unsigned char *)(a + 2) = *(unsigned char *)(a + 2) & ~b;
}

int fn_800607AC(char *a, unsigned int b)
{
    return (*(unsigned char *)(a + 2) & b) != 0;
}
