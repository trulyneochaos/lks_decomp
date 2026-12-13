// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DBA20[0x20];
extern int OSSendMessage(void *queue, void *data, int flags);
int fn_800FAA94(void *data)
{
    return OSSendMessage(lbl_804DBA20, data, 1);
}
