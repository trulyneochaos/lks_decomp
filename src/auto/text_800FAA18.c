// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804DBA00[8];
extern int OSReceiveMessage(int* queue, int* msg, int block);
int fn_800FAA18(void) {
    int msg;
    OSReceiveMessage(lbl_804DBA00, &msg, 1);
    return msg;
}
