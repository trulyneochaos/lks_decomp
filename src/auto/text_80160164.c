// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
#pragma optimize_for_size on

extern float lbl_8055AB14;
extern float lbl_8055AB18;
extern void fn_8015FD54(char *);
extern void fn_800A0470(short *);
extern void fn_800724AC(float *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80160164(char *self)
{
    unsigned int i;
    unsigned int off;
    float f;

    self[0] = 0;
    i = 0;
    off = 0;
    do {
        fn_8015FD54(self + off + 4);
        i++;
        off += 0x2c;
    } while (i < 0x20);
    *(short *)(self + 2) = -1;
    *(int *)(self + 0x4594) = 0;
    fn_800A0470((short *)(self + 0x4598));
    f = lbl_8055AB14;
    i = 0;
    off = 0;
    do {
        *(float *)(self + off + 0x51e8) = f;
        *(char *)(self + off + 0x51f8) = 0;
        fn_800724AC((float *)(self + off + 0x51ec));
        i++;
        off += 0x14;
    } while (i < 0x14);
    *(int *)(self + 0x5378) = 0;
    *(float *)(self + 0x537c) = lbl_8055AB18;
    *(char *)(self + 0x5380) = 0;
    *(char *)(self + 0x584) = 0;
}
