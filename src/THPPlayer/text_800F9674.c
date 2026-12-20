// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DB680[0x20];
extern int OSSendMessage(void *queue, void *data, int flags);
int fn_800F9674(void *data)
{
    return OSSendMessage(lbl_804DB680, data, 1);
}
