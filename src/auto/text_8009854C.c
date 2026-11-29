// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80499548[];
extern const float lbl_8055902C;

void fn_8009854C(void* arg0) {
    float factor = lbl_8055902C;
    *(void**)arg0 = lbl_80499548;
    *(float*)((char*)arg0 + 0xC) = factor;
}
