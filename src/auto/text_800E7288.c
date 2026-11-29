// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_800E7288(const unsigned char* left, const unsigned char* right) {
    if (left == 0 || right == 0) {
        return 0;
    }
    if (left[4] < right[4]) {
        return -1;
    }
    return left[4] > right[4];
}
