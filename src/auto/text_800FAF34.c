// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DE108[];
extern int OSReceiveMessage(int* queue, int* msg, int block);
int fn_800FAF34(int block) {
    int msg;
    if (OSReceiveMessage((int*)lbl_804DE108, &msg, block) == 1) {
        return msg;
    }
    return 0;
}
