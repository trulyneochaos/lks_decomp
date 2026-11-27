// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804DB3F0[];
extern int fn_8039F8D8(int* queue, int* msg, int block);
int fn_800F8178(int block) {
    int msg;
    if (fn_8039F8D8((int*)lbl_804DB3F0, &msg, block) == 1) {
        return msg;
    }
    return 0;
}
