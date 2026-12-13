// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE0E8[];
extern int OSSendMessage(void *queue, void *data, int flags);
int fn_800FAF20(void *data)
{
    return OSSendMessage(lbl_804DE0E8, data, 0);
}
