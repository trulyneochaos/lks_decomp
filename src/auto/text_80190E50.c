// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int words[2];
} WordPair;

void fn_80190E50(int* dst, int* src) {
    int a = src[0];
    int b = src[1];
    dst[0] = a;
    dst[1] = b;
}
