// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DB9E0[0x20];
extern int OSSendMessage(void *queue, void *data, int flags);
int fn_800FAA4C(void *data)
{
    return OSSendMessage(lbl_804DB9E0, data, 1);
}
