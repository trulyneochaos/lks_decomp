// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma peephole off
extern unsigned int lbl_805565E0;
extern unsigned char RemoteFilterCoefTable__Q44nw4r3snd6detail4Util[];
void GetRemoteFilterCoefs__Q44nw4r3snd6detail4UtilFiPUsPUsPUsPUsPUs(int i, unsigned short* p0, unsigned short* p1, unsigned short* p2, unsigned short* p3, unsigned short* p4)
{
    if (i > 0x7f)
        i = 0x7f;
    else
        i = (i < 0) ? 0 : i;
    *p0 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10);
    *p1 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10 + 2);
    *p2 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10 + 4);
    *p3 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10 + 6);
    *p4 = *(unsigned short*)(RemoteFilterCoefTable__Q44nw4r3snd6detail4Util + i * 10 + 8);
}

unsigned int CalcRandom__Q44nw4r3snd6detail4UtilFv(void)
{
    lbl_805565E0 = lbl_805565E0 * 0x19660d + 0x3c6ef35f;
    return lbl_805565E0 >> 16;
}
