// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct RandState {
    unsigned int seed;
    unsigned int mul;
    unsigned int add;
} RandState;

extern unsigned int lbl_804DE2C4[3];
#pragma global_optimizer off
void fn_8012EDB4(unsigned int seed)
{
    lbl_804DE2C4[0] = seed;
    lbl_804DE2C4[1] = 0x343fd;
    lbl_804DE2C4[2] = 0x269ec3;
}
#pragma global_optimizer reset
unsigned int fn_8012EDDC(void)
{
    lbl_804DE2C4[0] = lbl_804DE2C4[0] * lbl_804DE2C4[1] + lbl_804DE2C4[2];
    return (lbl_804DE2C4[0] >> 16) & 0x7fff;
}
