#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned int lbl_80557750;
extern unsigned char lbl_804DBAB8[];
void OSResumeThread(void *);
void fn_800FA8D0(void)
{
    if (lbl_80557750 == 0) {
        return;
    }
    OSResumeThread(lbl_804DBAB8);
}
#pragma pop
#pragma push
void OSCancelThread(void *);
void fn_800FA8EC(void)
{
    if (lbl_80557750 != 0) {
        OSCancelThread(lbl_804DBAB8);
        lbl_80557750 = 0;
    }
}
#pragma pop
#pragma push
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804DBA00[8];
extern int OSReceiveMessage(int* queue, int* msg, int block);
int fn_800FAA18(void) {
    int msg;
    OSReceiveMessage(lbl_804DBA00, &msg, 1);
    return msg;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char lbl_804DB9E0[0x20];
extern int OSSendMessage(void *queue, void *data, int flags);
int fn_800FAA4C(void *data)
{
    return OSSendMessage(lbl_804DB9E0, data, 1);
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804DBA20[8];
int fn_800FAA60(void) {
    int msg;
    OSReceiveMessage(lbl_804DBA20, &msg, 1);
    return msg;
}
#pragma pop
#pragma push
/* (duplicate declaration removed when merging pieces) */
int fn_800FAA94(void *data)
{
    return OSSendMessage(lbl_804DBA20, data, 1);
}
#pragma pop
